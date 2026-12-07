/*
 * XREFs of ExUpdateTimerResolutionPolicy
 * Callers:
 *     PspSetProcessTimerResolutionPolicy
 * Callees:
 *     ExAcquireTimeRefreshLockExclusive
 *     ExpUpdateTimerResolution
 *     ExReleaseTimeRefreshLockExclusive
 *     PoTraceSystemTimerResolutionIgnore
 */

void __fastcall ExUpdateTimerResolutionPolicy(__int64 a1, char a2)
{
  int v2; // eax

  if ( KeDisableLowQosTimerResolution )
  {
    v2 = *(_DWORD *)(a1 + 1532) & 0x4000000;
    if ( a2 )
    {
      if ( v2 )
      {
        return;
      }
      _InterlockedOr((volatile signed __int32 *)(a1 + 1532), 0x4000000u);
    }
    else
    {
      if ( !v2 )
      {
        return;
      }
      _InterlockedAnd((volatile signed __int32 *)(a1 + 1532), 0xFBFFFFFF);
    }
    if ( (*(_DWORD *)(a1 + 500) & 0x1000) != 0 )
    {
      PoTraceSystemTimerResolutionIgnore(a1);
      ExAcquireTimeRefreshLockExclusive();
      ExpUpdateTimerResolution(0, 0, 0LL);
      ExReleaseTimeRefreshLockExclusive();
    }
  }
}
