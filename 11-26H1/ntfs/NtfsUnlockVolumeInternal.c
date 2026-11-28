/*
 * XREFs of NtfsUnlockVolumeInternal @ 0x1400DD150
 * Callers:
 *     NtfsCommonPnp @ 0x1402491D4 (NtfsCommonPnp.c)
 *     NtfsUnlockVolume @ 0x140289F54 (NtfsUnlockVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsSendBeginDismountEvent @ 0x14028FFC4 (NtfsSendBeginDismountEvent.c)
 */

__int64 __fastcall NtfsUnlockVolumeInternal(void *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r8
  unsigned int v6; // ebx

  LOBYTE(a3) = 1;
  NtfsAcquireExclusiveVcb(a1, a2, a3);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000) != 0 )
  {
    NtfsSendBeginDismountEvent(a1, a2, v5, 2LL);
    v6 = 0;
    NtfsPerformDismountOnVcb(a1, 2, 0LL);
    ClearFlagInterlocked((unsigned int *)(a2 + 4), 32770);
    *(_QWORD *)(a2 + 1472) = 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000002A, 0x120D89u);
    v6 = -1073741782;
  }
  NtfsReleaseVcb((__int64)a1, a2);
  return v6;
}
