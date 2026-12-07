/*
 * XREFs of ?UpdateUnlockAgingOnTransition@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 * Callers:
 *     ?Commit@VIDMM_RECYCLE_RANGE@@QEAAJEPEAEK@Z
 * Callees:
 *     ?AddToUnlockDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?UpdateOutstandingDecommit@VIDMM_RECYCLE_HEAP_MGR@@SAX_JPEAVVIDMM_RECYCLE_BLOCK@@@Z
 *     ?UpdateOutstandingUnlock@VIDMM_RECYCLE_HEAP_MGR@@SAX_JPEAVVIDMM_RECYCLE_BLOCK@@@Z
 */

void __fastcall VIDMM_RECYCLE_HEAP_MGR::UpdateUnlockAgingOnTransition(
        VIDMM_RECYCLE_HEAP_MGR *this,
        struct VIDMM_RECYCLE_RANGE *a2)
{
  _QWORD *v2; // rax
  __int64 v4; // r8
  struct VIDMM_RECYCLE_BLOCK *v6; // rdx
  int v7; // eax

  v2 = (_QWORD *)((char *)a2 + 104);
  v4 = *((_QWORD *)a2 + 13);
  if ( *(struct VIDMM_RECYCLE_RANGE **)(v4 + 8) != (struct VIDMM_RECYCLE_RANGE *)((char *)a2 + 104)
    || (v6 = (struct VIDMM_RECYCLE_BLOCK *)*((_QWORD *)a2 + 14), *(_QWORD **)v6 != v2) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v6 = v4;
  *(_QWORD *)(v4 + 8) = v6;
  *v2 = 0LL;
  v7 = *((_DWORD *)a2 + 16);
  *((_QWORD *)a2 + 14) = 0LL;
  *((_QWORD *)a2 + 12) = 0LL;
  if ( v7 == 5 )
  {
    VIDMM_RECYCLE_HEAP_MGR::UpdateOutstandingDecommit(*((_QWORD *)a2 + 4) - *((_QWORD *)a2 + 5), v6);
  }
  else if ( (unsigned int)(v7 - 3) <= 1 )
  {
    VIDMM_RECYCLE_HEAP_MGR::UpdateOutstandingUnlock(*((_QWORD *)a2 + 4) - *((_QWORD *)a2 + 5), v6);
  }
  VIDMM_RECYCLE_HEAP_MGR::AddToUnlockDebounce(this, a2);
}
