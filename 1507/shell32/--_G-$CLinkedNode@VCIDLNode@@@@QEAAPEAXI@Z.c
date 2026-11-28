/*
 * XREFs of ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x1801E7BA0
 * Callers:
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800CFF30 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800D061C (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800D2230 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x1800D2174 (--1CIDLNode@@QEAA@XZ.c)
 */

LPVOID *__fastcall CLinkedNode<CIDLNode>::`scalar deleting destructor'(LPVOID *lpMem)
{
  CIDLNode::~CIDLNode(lpMem + 1);
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
