/*
 * XREFs of TxfDereferenceForDefaultReader @ 0x1C00379EC
 * Callers:
 *     NtfsCommonQuerySecurityInfo @ 0x1C00BC978 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00C6420 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C00D1120 (NtfsCommonQueryInformation.c)
 *     NtfsGetReparsePoint @ 0x1C00E48F0 (NtfsGetReparsePoint.c)
 *     NtfsQueryViewIndex @ 0x1C011B738 (NtfsQueryViewIndex.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C01BA054 (TxfFsctlGetTransactedVersion.c)
 * Callees:
 *     TxfDereferenceTxfVscb @ 0x1C01AF668 (TxfDereferenceTxfVscb.c)
 */

void __fastcall TxfDereferenceForDefaultReader(__int64 a1)
{
  __int64 v2; // rax

  TxfDereferenceTxfVscb(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 8LL));
  ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(a1 + 80) + 40LL));
  --*(_DWORD *)(*(_QWORD *)(a1 + 80) + 36LL);
  v2 = *(_QWORD *)(a1 + 80);
  if ( !*(_DWORD *)(v2 + 36) )
    *(_QWORD *)(v2 + 8) = 0LL;
  ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(a1 + 80) + 40LL));
}
