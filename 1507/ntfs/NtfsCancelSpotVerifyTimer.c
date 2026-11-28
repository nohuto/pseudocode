/*
 * XREFs of NtfsCancelSpotVerifyTimer @ 0x1C016D0A4
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0126D54 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C0167138 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C0170010 (NtfsSpotVerifyExpiryWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsCancelSpotVerifyTimer(__int64 a1, __int64 a2)
{
  char v3; // r14
  char v4; // di
  struct _ERESOURCE *v5; // rsi

  v3 = 0;
  v4 = 0;
  v5 = (struct _ERESOURCE *)(a2 + 6816);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6816)) )
  {
    ExAcquireResourceExclusiveLite(v5, 1u);
    v4 = 1;
  }
  if ( *(__int64 *)(a2 + 6936) > 0 )
  {
    *(_QWORD *)(a2 + 6936) = 0LL;
    v3 = 1;
  }
  if ( v4 )
    ExReleaseResourceLite(v5);
  return v3;
}
