/*
 * XREFs of NtfsPostAsyncRepairRequest @ 0x1C019921C
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00FD4B8 (NtfsVerifyFileRecordIsNotInUse.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRepairRequest @ 0x1C003CE48 (NtfsPostRepairRequest.c)
 */

void __fastcall NtfsPostAsyncRepairRequest(__int64 a1)
{
  __int64 v2; // rax

  if ( *(_QWORD *)(a1 + 344) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3035737);
    *(_DWORD *)(a1 + 16) = -1073741566;
    NtfsPostRepairRequest(a1, 0LL);
    v2 = *(_QWORD *)(a1 + 344);
    if ( (!v2 || (v2 & 3) != 0) && (v2 & 2) == 0 )
      *(_QWORD *)(a1 + 344) = 0LL;
  }
}
