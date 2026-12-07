/*
 * XREFs of ??_GCIDLTree@@QEAAPEAXI@Z
 * Callers:
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z
 * Callees:
 *     ??1CIDLNode@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

LPITEMIDLIST *__fastcall CIDLTree::`scalar deleting destructor'(LPITEMIDLIST *this)
{
  CIDLNode::~CIDLNode(this);
  operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
