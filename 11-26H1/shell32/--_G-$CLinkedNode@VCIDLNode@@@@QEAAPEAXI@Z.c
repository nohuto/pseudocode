/*
 * XREFs of ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x180322B20
 * Callers:
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x180323754 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1803244A0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x1803228B4 (--1CIDLNode@@QEAA@XZ.c)
 */

LPITEMIDLIST *__fastcall CLinkedNode<CIDLNode>::`scalar deleting destructor'(LPITEMIDLIST *a1)
{
  CIDLNode::~CIDLNode(a1 + 1);
  operator delete(a1, (const struct std::nothrow_t *)0x40);
  return a1;
}
