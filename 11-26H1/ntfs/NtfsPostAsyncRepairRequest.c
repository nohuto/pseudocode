/*
 * XREFs of NtfsPostAsyncRepairRequest @ 0x1400EA4A8
 * Callers:
 *     NtfsCloneFileRecord @ 0x1401566E0 (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x14022DC0C (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsPostRepairRequest @ 0x140001898 (NtfsPostRepairRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsPostAsyncRepairRequest(__int64 a1)
{
  __int64 v2; // rax

  if ( *(_QWORD *)(a1 + 384) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x2E5422u);
    *(_DWORD *)(a1 + 24) = -1073741566;
    NtfsPostRepairRequest(a1, 0LL);
    v2 = *(_QWORD *)(a1 + 384);
    if ( !v2 || (v2 & 3) != 0 && (v2 & 2) == 0 )
      *(_QWORD *)(a1 + 384) = 0LL;
  }
}
