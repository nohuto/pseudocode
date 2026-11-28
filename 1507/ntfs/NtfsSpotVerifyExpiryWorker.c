/*
 * XREFs of NtfsSpotVerifyExpiryWorker @ 0x1C0170010
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1C016D0A4 (NtfsCancelSpotVerifyTimer.c)
 *     NtfsForceProactiveScan @ 0x1C016E07C (NtfsForceProactiveScan.c)
 *     NtfsSetSpotVerifyTimer @ 0x1C016F9D4 (NtfsSetSpotVerifyTimer.c)
 */

__int64 __fastcall NtfsSpotVerifyExpiryWorker(__int64 a1, __int64 a2)
{
  char v4; // si
  struct _ERESOURCE *v5; // r14
  __int64 v6; // rbx
  __int64 v7; // rcx

  v4 = 0;
  v5 = (struct _ERESOURCE *)(a2 + 6816);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6816)) )
  {
    ExAcquireResourceExclusiveLite(v5, 1u);
    v4 = 1;
  }
  v6 = *(_QWORD *)(a2 + 6936);
  if ( v6 > 0 )
  {
    if ( (__int64)KeQueryUnbiasedInterruptTime() < v6 )
    {
      NtfsSetSpotVerifyTimer(v7, a2, 0, 1, 0);
    }
    else
    {
      NtfsCancelSpotVerifyTimer(v7, a2);
      NtfsForceProactiveScan(a1, 0x802u, 0x159004205A2LL, 268435714);
    }
  }
  if ( v4 )
    ExReleaseResourceLite(v5);
  return NtfsPurgeFileRecordCache(a1);
}
