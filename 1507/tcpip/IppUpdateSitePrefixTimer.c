/*
 * XREFs of IppUpdateSitePrefixTimer @ 0x1C008128C
 * Callers:
 *     IppAddSitePrefixEntry @ 0x1C008043C (IppAddSitePrefixEntry.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C008264C (IppRefreshSitePrefixLifetimeHelper.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C005705C (IppTimerUpdateNextExpirationTick.c)
 *     RtlUpdateNextExpirationTick @ 0x1C0058490 (RtlUpdateNextExpirationTick.c)
 */

void __fastcall IppUpdateSitePrefixTimer(int a1, __int64 a2, __int64 a3)
{
  int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // r10d

  v4 = *(_DWORD *)(a3 + 24) + *(_DWORD *)(a3 + 28);
  if ( a1 - v4 < 0 )
  {
    if ( RtlUpdateNextExpirationTick((int *)(a2 + 32), v4) )
      IppTimerUpdateNextExpirationTick(v6, v5);
  }
}
