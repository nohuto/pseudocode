/*
 * XREFs of ?ExpScanSystemLookasideLists@@YAXK@Z
 * Callers:
 *     ?ExpLookasideMgrGeneralWorkerRoutine@@YAXPEAU_EXP_LOOKASIDE_MGR_WORKER@@@Z
 * Callees:
 *     ExpComputeLookasideDepth
 */

void __fastcall ExpScanSystemLookasideLists(int a1)
{
  struct _KPRCB *CurrentPrcb; // rdi
  __int64 i; // rbx
  __int64 L; // rcx
  int v5; // edx

  CurrentPrcb = KeGetCurrentPrcb();
  for ( i = 0LL; i != 11; ++i )
  {
    L = (__int64)CurrentPrcb->PPLookasideList[i].L;
    if ( L )
    {
      v5 = *(_DWORD *)(L + 24) - *(_DWORD *)(L + 84);
      *(_DWORD *)(L + 84) = *(_DWORD *)(L + 24);
      ExpComputeLookasideDepth(L, v5, a1);
    }
  }
}
