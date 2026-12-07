/*
 * XREFs of ?UnlockAllRanges@VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW@@QEAAXXZ
 * Callers:
 *     ?FinalizedUnlock@VIDMM_RECYCLE_RANGE@@QEAAXAEA_N@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_GVIDMM_MDL_RANGE@@QEAAPEAXI@Z
 *     ?RemoveFromLockedRanges@VIDMM_MDL_RANGE@@QEAAXXZ
 *     ?Unlock@VIDMM_MDL_RANGE@@QEAAXXZ
 */

void __fastcall VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW::UnlockAllRanges(VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *this)
{
  char *v1; // rsi
  _QWORD *v3; // rbx
  VIDMM_MDL_RANGE *v4; // rbp
  void *v5; // rcx

  v1 = (char *)this + 8;
  v3 = (_QWORD *)*((_QWORD *)this + 1);
  while ( v3 != (_QWORD *)v1 )
  {
    v4 = (VIDMM_MDL_RANGE *)(v3 - 3);
    VIDMM_MDL_RANGE::Unlock((PMDL *)v3 - 3);
    v3 = (_QWORD *)*v3;
    VIDMM_MDL_RANGE::RemoveFromLockedRanges(v4);
    if ( v4 )
    {
      VIDMM_MDL_RANGE::`scalar deleting destructor'(v4);
    }
  }
  v5 = (void *)*((_QWORD *)this + 4);
  if ( v5 )
  {
    operator delete(v5);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
}
