
class Trie {
public:
    struct Node {
        Node* links[26];
        bool flag;

        Node() {
            flag = false;
            for (int i = 0; i < 26; i++) {
                links[i] = NULL;
            }
        }
    };

    Node* root;

    Trie() {
        root = new Node();
    }
    
    void insert(string word) {
        Node* node = root;

        for (int i = 0; i < word.length(); i++) {
            int index = word[i] - 'a';

            if (node->links[index] == NULL) {
                node->links[index] = new Node();
            }

            node = node->links[index];
        }

        node->flag = true;
    }
    
    bool search(string word) {
        Node* node = root;

        for (int i = 0; i < word.length(); i++) {
            int index = word[i] - 'a';

            if (node->links[index] == NULL) {
                return false;
            }

            node = node->links[index];
        }

        return node->flag;
    }
    
    bool startsWith(string prefix) {
        Node* node = root;

        for (int i = 0; i < prefix.length(); i++) {
            int index = prefix[i] - 'a';

            if (node->links[index] == NULL) {
                return false;
            }

            node = node->links[index];
        }

        return true;
    }
};
