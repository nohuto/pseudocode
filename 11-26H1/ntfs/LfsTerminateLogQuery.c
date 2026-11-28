/*
 * XREFs of LfsTerminateLogQuery @ 0x1402538CC
 * Callers:
 *     NtfsIsTransactionCommitted @ 0x1400E90B8 (NtfsIsTransactionCommitted.c)
 *     ReadRestartTable @ 0x1400E9240 (ReadRestartTable.c)
 *     InitializeRestartState @ 0x14020409C (InitializeRestartState.c)
 *     NtfsAbortTransaction @ 0x140239248 (NtfsAbortTransaction.c)
 *     AnalysisPass @ 0x14029B49C (AnalysisPass.c)
 *     RedoPass @ 0x14029FD08 (RedoPass.c)
 * Callees:
 *     LfsReleaseLch @ 0x140020150 (LfsReleaseLch.c)
 *     LfsCleanupLeb @ 0x1402539B4 (LfsCleanupLeb.c)
 */

void __fastcall LfsTerminateLogQuery(__int64 a1, _WORD *a2)
{
  __int64 v4; // r8
  unsigned __int16 v5; // dx
  __int16 v6; // r9

  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 )
  {
    v5 = *(_WORD *)(a1 + 34);
    if ( v5 >= *(_WORD *)(*(_QWORD *)(v4 + 200) + 8LL)
      || (v6 = *(_WORD *)(a1 + 32), v6 != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v4 + 208) + 20LL)) )
    {
      ExRaiseStatus(-1073741790);
    }
    if ( !a2 || *a2 != 2048 || a2[14] != v6 || a2[15] != v5 )
      ExRaiseStatus(-1073741790);
    LfsCleanupLeb(*(_QWORD *)(a1 + 24), a2);
  }
  LfsReleaseLch(a1);
}
