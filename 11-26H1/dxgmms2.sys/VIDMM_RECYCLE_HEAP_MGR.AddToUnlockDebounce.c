/*
 * XREFs of ?AddToUnlockDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 * Callers:
 *     ?Decommit@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 *     ?MergeRanges@VIDMM_RECYCLE_MULTIRANGE@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@0@Z
 *     ?ProcessDebounceList@VIDMM_RECYCLE_HEAP_MGR@@QEAAX_N0@Z
 *     ?Reset@VIDMM_RECYCLE_MULTIRANGE@@QEAAJW4VIDMM_PAGE_PRIORITY@@_N@Z
 *     ?Rotate@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEAVVIDMM_GLOBAL@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@_KP6AJ22PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 *     ?Rotate_New@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEAVVIDMM_GLOBAL@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@_KP6AJ22PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 *     ?SplitAt@VIDMM_RECYCLE_RANGE@@QEAAX_KPEA_N@Z
 *     ?Unlock@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 *     ?UpdateUnlockAgingOnTransition@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 * Callees:
 *     ?UpdateOutstandingUnlock@VIDMM_RECYCLE_HEAP_MGR@@SAX_JPEAVVIDMM_RECYCLE_BLOCK@@@Z
 */

void __fastcall VIDMM_RECYCLE_HEAP_MGR::AddToUnlockDebounce(
        VIDMM_RECYCLE_HEAP_MGR *this,
        struct VIDMM_RECYCLE_RANGE *a2)
{
  struct VIDMM_RECYCLE_BLOCK **v3; // rax
  struct VIDMM_RECYCLE_BLOCK *v4; // rdx
  VIDMM_RECYCLE_HEAP_MGR **v5; // r8

  *((_QWORD *)a2 + 12) = *((_QWORD *)this + 197) + (unsigned int)dword_14008C54C;
  v3 = (struct VIDMM_RECYCLE_BLOCK **)((char *)a2 + 104);
  v4 = (VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1544);
  v5 = (VIDMM_RECYCLE_HEAP_MGR **)*((_QWORD *)this + 194);
  if ( *v5 != (VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1544) )
  {
    __fastfail(3u);
  }
  *v3 = v4;
  v3[1] = (struct VIDMM_RECYCLE_BLOCK *)v5;
  *v5 = (VIDMM_RECYCLE_HEAP_MGR *)v3;
  *((_QWORD *)this + 194) = v3;
  if ( !_InterlockedExchange((volatile __int32 *)this + 384, 1) && !*((_DWORD *)this + 396) )
  {
    KeSetCoalescableTimer(
      (PKTIMER)((char *)this + 1376),
      (LARGE_INTEGER)-2000000LL,
      0,
      0x28u,
      (PKDPC)((char *)this + 1440));
  }
  VIDMM_RECYCLE_HEAP_MGR::UpdateOutstandingUnlock(*((_QWORD *)a2 + 5) - *((_QWORD *)a2 + 4), v4);
}
