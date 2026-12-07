/*
 * XREFs of ?DestroyRange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 * Callers:
 *     ?CleanupFreeBlock@VIDMM_RECYCLE_BLOCK@@QEAA_NPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?CombineFreedRanges@VIDMM_RECYCLE_BLOCK@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@00@Z
 *     ?CreateBlockAndRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@_KIW4VIDMM_HEAP_ALLOCATE_FLAGS@@K@Z
 *     ?MergeSubrangesWherePossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAEE@Z
 *     ?MergeWithNeighborsIfPossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAV1@XZ
 *     ?ShrinkOnTailRangeFree@VIDMM_RECYCLE_BLOCK@@QEAA?AW4VIDMM_RECYCLE_BLOCK_SHRINK_RESULT@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 * Callees:
 *     ?Destroy@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 *     McTemplateK0x_EtwWriteTransfer
 */

void __fastcall VIDMM_RECYCLE_HEAP_MGR::DestroyRange(
        PLOOKASIDE_LIST_EX *this,
        struct VIDMM_RECYCLE_RANGE *a2,
        __int64 a3)
{
  __int64 v5; // rax

  if ( (byte_14008C2C2 & 0x40) != 0 )
  {
    McTemplateK0x_EtwWriteTransfer((__int64)this, &EventRecycleRangeDestroy, a3, a2);
  }
  VIDMM_RECYCLE_RANGE::Destroy(a2);
  v5 = *((unsigned int *)this + 404);
  if ( (unsigned int)v5 >= 4 )
  {
    ExFreeToLookasideListEx(this[164], a2);
  }
  else
  {
    this[v5 + 203] = (PLOOKASIDE_LIST_EX)a2;
    ++*((_DWORD *)this + 404);
  }
  --*((_DWORD *)this + 422);
}
