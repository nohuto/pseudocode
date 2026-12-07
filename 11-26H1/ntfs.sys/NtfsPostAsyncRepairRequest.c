/*
 * XREFs of NtfsPostAsyncRepairRequest
 * Callers:
 *     NtfsCloneFileRecord
 *     NtfsCreateNewFile
 *     NtfsInitializeFileInDirectory
 *     NtfsVerifyFileRecordIsNotInUse
 * Callees:
 *     NtfsPostRepairRequest
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsPostAsyncRepairRequest(__int64 a1)
{
  __int64 v2; // rax

  if ( *(_QWORD *)(a1 + 384) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x2E5422u);
    }
    *(_DWORD *)(a1 + 24) = -1073741566;
    NtfsPostRepairRequest(a1, 0LL);
    v2 = *(_QWORD *)(a1 + 384);
    if ( !v2 || (v2 & 3) != 0 && (v2 & 2) == 0 )
    {
      *(_QWORD *)(a1 + 384) = 0LL;
    }
  }
}
