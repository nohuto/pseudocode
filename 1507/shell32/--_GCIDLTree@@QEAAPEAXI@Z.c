/*
 * XREFs of ??_GCIDLTree@@QEAAPEAXI@Z @ 0x180251828
 * Callers:
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x180133108 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x180251550 (--1CChangeNotify@@QEAA@XZ.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x180398C80 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x1800D2174 (--1CIDLNode@@QEAA@XZ.c)
 */

LPVOID *__fastcall CIDLTree::`scalar deleting destructor'(LPVOID *this)
{
  CIDLNode::~CIDLNode(this);
  CZeroInitNew::operator delete(this);
  return this;
}
