/*
 * XREFs of ?AddToDecommitDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 * Callers:
 *     ?DebouncedUnlock@VIDMM_RECYCLE_RANGE@@QEAAJAEA_N@Z
 *     ?Decommit@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 *     ?FinalizedUnlock@VIDMM_RECYCLE_RANGE@@QEAAXAEA_N@Z
 *     ?MergeRanges@VIDMM_RECYCLE_MULTIRANGE@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@0@Z
 *     ?SplitAt@VIDMM_RECYCLE_RANGE@@QEAAX_KPEA_N@Z
 * Callees:
 *     ?UpdateOutstandingDecommit@VIDMM_RECYCLE_HEAP_MGR@@SAX_JPEAVVIDMM_RECYCLE_BLOCK@@@Z
 */

void __fastcall VIDMM_RECYCLE_HEAP_MGR::AddToDecommitDebounce(
        VIDMM_RECYCLE_HEAP_MGR *this,
        struct VIDMM_RECYCLE_RANGE *a2)
{
  struct VIDMM_RECYCLE_BLOCK **v3; // rax
  struct VIDMM_RECYCLE_BLOCK *v4; // rdx
  VIDMM_RECYCLE_HEAP_MGR **v5; // r8

  *((_QWORD *)a2 + 12) = *((_QWORD *)this + 197) + (unsigned int)dword_14008C550;
  v3 = (struct VIDMM_RECYCLE_BLOCK **)((char *)a2 + 104);
  v4 = (VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1560);
  v5 = (VIDMM_RECYCLE_HEAP_MGR **)*((_QWORD *)this + 196);
  if ( *v5 != (VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1560) )
  {
    __fastfail(3u);
  }
  *v3 = v4;
  v3[1] = (struct VIDMM_RECYCLE_BLOCK *)v5;
  *v5 = (VIDMM_RECYCLE_HEAP_MGR *)v3;
  *((_QWORD *)this + 196) = v3;
  if ( !_InterlockedExchange((volatile __int32 *)this + 384, 1) && !*((_DWORD *)this + 396) )
  {
    KeSetCoalescableTimer(
      (PKTIMER)((char *)this + 1376),
      (LARGE_INTEGER)-2000000LL,
      0,
      0x28u,
      (PKDPC)((char *)this + 1440));
  }
  VIDMM_RECYCLE_HEAP_MGR::UpdateOutstandingDecommit(*((_QWORD *)a2 + 5) - *((_QWORD *)a2 + 4), v4);
}
