/*
 * XREFs of ?is_running@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1800AAFE0
 * Callers:
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x1800AAF1C (--1CFSDropTarget@@EEAA@XZ.c)
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x18011B054 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z @ 0x1803160FC (-TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z.c)
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x1803B24B0 (-OnDestroy@CProperTreeHost@@UEAAXXZ.c)
 *     ??1DragTrayShellHostHandler@@QEAA@XZ @ 0x180493454 (--1DragTrayShellHostHandler@@QEAA@XZ.c)
 *     ?OnDestroy@IndividualConflictsDialogHWNDElement@@UEAAXXZ @ 0x1804B9250 (-OnDestroy@IndividualConflictsDialogHWNDElement@@UEAAXXZ.c)
 *     ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x1804BC254 (-ShowIndividualConflictsDialog@@YA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION.c)
 * Callees:
 *     <none>
 */

char __fastcall tip2::details::shared_data<0,0,0>::is_running(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rbx

  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  if ( !*(_QWORD *)(a1 + 240) || (*(_DWORD *)(a1 + 64) & 0x100) != 0 )
  {
    if ( v1 )
      LeaveCriticalSection(v1);
    return 0;
  }
  else
  {
    if ( v1 )
      LeaveCriticalSection(v1);
    return 1;
  }
}
