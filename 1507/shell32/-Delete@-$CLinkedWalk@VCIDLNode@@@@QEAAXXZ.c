/*
 * XREFs of ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18006944C
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ @ 0x1800D2174 (--1CIDLNode@@QEAA@XZ.c)
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x1800D24F0 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x180501104 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Remove@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU?$CLinkedNode@PEAUIChangeNotifySource@@@@XZ @ 0x18006947C (-Remove@-$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU-$CLinkedNode@PEAUIChangeNotifySource@@.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x1800D2174 (--1CIDLNode@@QEAA@XZ.c)
 */

void CLinkedWalk<CIDLNode>::Delete()
{
  __int64 v0; // rax
  void *v1; // rbx

  v0 = CLinkedWalk<IChangeNotifySource *>::Remove();
  v1 = (void *)v0;
  if ( v0 )
  {
    CIDLNode::~CIDLNode((CIDLNode *)(v0 + 8));
    CZeroInitNew::operator delete(v1);
  }
}
