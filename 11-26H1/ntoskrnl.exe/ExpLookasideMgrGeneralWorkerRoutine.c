/*
 * XREFs of ?ExpLookasideMgrGeneralWorkerRoutine@@YAXPEAU_EXP_LOOKASIDE_MGR_WORKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ExpScanSystemLookasideLists@@YAXK@Z
 *     ExHeapLookasideRebalance
 *     ExpScanGeneralLookasideList
 */

void __fastcall ExpLookasideMgrGeneralWorkerRoutine(struct _EXP_LOOKASIDE_MGR_WORKER *a1)
{
  int v1; // r8d
  int v2; // r8d
  int v3; // r8d
  __int64 *v4; // rcx
  KSPIN_LOCK *v5; // rdx

  v1 = *((_DWORD *)a1 + 6);
  if ( !v1 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)a1 + 56LL) / 0x989680uLL;
    v4 = &ExNPagedLookasideListHead;
    v5 = &ExNPagedLookasideLock;
    goto LABEL_6;
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)a1 + 56LL) / 0x989680uLL;
    v4 = &ExPagedLookasideListHead;
    v5 = &ExPagedLookasideLock;
LABEL_6:
    ExpScanGeneralLookasideList(v4, v5, v3);
    return;
  }
  if ( v2 == 1 )
  {
    ExpScanSystemLookasideLists(*(_QWORD *)(*(_QWORD *)a1 + 56LL) / 0x989680uLL);
    ExHeapLookasideRebalance();
  }
}
