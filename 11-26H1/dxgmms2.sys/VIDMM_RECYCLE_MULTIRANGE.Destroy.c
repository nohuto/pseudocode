/*
 * XREFs of ?Destroy@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 * Callers:
 *     ?Decommit@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 *     ?DestroyMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?MergeWithNeighborsIfPossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAV1@XZ
 *     ?ResizeMultirangeToExcludeOverlap@VIDMM_RECYCLE_HEAP@@AEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@0@Z
 *     ?ShiftTreeMembershipOnDebouncedStateChange@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 * Callees:
 *     ??_GVIDMM_RECYCLE_BLOCK@@QEAAPEAXI@Z
 *     ?NotifyMultirangeEvent@VIDMM_RECYCLE_BLOCK@@QEAAXW4RangeOp@1@PEAX@Z
 */

void __fastcall VIDMM_RECYCLE_MULTIRANGE::Destroy(VIDMM_RECYCLE_MULTIRANGE *this)
{
  VIDMM_RECYCLE_BLOCK *v2; // rcx
  __int64 v3; // rax
  bool v4; // zf

  VIDMM_RECYCLE_BLOCK::NotifyMultirangeEvent(*((_QWORD *)this + 10), 1, (__int64)this);
  v2 = (VIDMM_RECYCLE_BLOCK *)*((_QWORD *)this + 10);
  v3 = *((_QWORD *)v2 + 1) - 1LL;
  v4 = *(_QWORD *)v2 == 0LL;
  *((_QWORD *)v2 + 1) = v3;
  if ( v4 && !v3 && v2 )
  {
    VIDMM_RECYCLE_BLOCK::`scalar deleting destructor'(v2);
  }
  *((_BYTE *)this + 172) = 1;
}
