/*
 * XREFs of ??1CIDLNode@@QEAA@XZ
 * Callers:
 *     ??1CResultsFolder@@EEAA@XZ
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z
 *     ??_GCIDLTree@@QEAAPEAXI@Z
 * Callees:
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CIDLNode::~CIDLNode(LPITEMIDLIST *this)
{
  LPITEMIDLIST v2; // rcx
  char *v3; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+28h] [rbp-10h]

  ILFree(this[1]);
  v2 = this[2];
  if ( v2 )
  {
    (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&v2->mkid.cb + 16LL))(v2);
  }
  v3 = (char *)(this + 5);
  v4 = 0LL;
  while ( CLinkedWalk<CIDLNode>::Step((__int64)&v3) )
  {
    CLinkedWalk<CIDLData>::Delete((__int64)&v3);
  }
  v3 = (char *)(this + 4);
  v4 = 0LL;
  while ( CLinkedWalk<CIDLNode>::Step((__int64)&v3) )
  {
    CLinkedWalk<CIDLNode>::Delete((__int64)&v3);
  }
}
