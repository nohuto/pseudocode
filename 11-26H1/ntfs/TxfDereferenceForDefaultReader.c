/*
 * XREFs of TxfDereferenceForDefaultReader @ 0x140035968
 * Callers:
 *     TxfFsctlGetTransactedVersion @ 0x1400FED50 (TxfFsctlGetTransactedVersion.c)
 *     NtfsCommonQuerySecurityInfo @ 0x140122CE0 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 *     NtfsQueryViewIndex @ 0x14019EAEC (NtfsQueryViewIndex.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 *     NtfsQueryInformationForCreate @ 0x1401ABCB0 (NtfsQueryInformationForCreate.c)
 *     NtfsGetReparsePoint @ 0x1402137F0 (NtfsGetReparsePoint.c)
 * Callees:
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall TxfDereferenceForDefaultReader(__int64 a1)
{
  __int64 v2; // rax
  void *v3; // rdi
  __int64 v4; // rax

  ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(a1 + 80) + 40LL));
  v2 = *(_QWORD *)(a1 + 80);
  v3 = *(void **)(v2 + 8);
  --*(_DWORD *)(v2 + 36);
  v4 = *(_QWORD *)(a1 + 80);
  if ( !*(_DWORD *)(v4 + 36) )
    *(_QWORD *)(v4 + 8) = 0LL;
  ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(a1 + 80) + 40LL));
  return TxfDereferenceTxfVscb(v3);
}
