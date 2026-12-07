/*
 * XREFs of PciBus_RundownPmeWorkItems
 * Callers:
 *     PciBus_Remove
 * Callees:
 *     WPP_RECORDER_SF_Dq
 *     WPP_RECORDER_SF_Dqi
 */

void __fastcall PciBus_RundownPmeWorkItems(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  int RemlockSize; // [rsp+20h] [rbp-28h]
  int RemlockSizea; // [rsp+20h] [rbp-28h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_Dqi(*(PVOID *)(a1 + 1248), *(unsigned int *)(a1 + 324), a3, 0x15u, RemlockSize);
  }
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 64), 0LL, File, 1u, 0x20u) >= 0 )
  {
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a1 + 64), 0LL, 0x20u);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_Dqi(*(PVOID *)(a1 + 1248), *(unsigned int *)(a1 + 324), v4, 0x17u, RemlockSizea);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_Dq(
      *(PVOID *)(a1 + 1248),
      3u,
      2u,
      0x16u,
      (LPGUID)&WPP_af46792e0f393f3522a9b5103127d9ab_Traceguids,
      *(_DWORD *)(a1 + 324),
      a1);
  }
}
