/*
 * XREFs of IppUpdateSitePrefixTimer @ 0x140099CE4
 * Callers:
 *     IppRefreshSitePrefixLifetimeHelper @ 0x140099C28 (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppAddSitePrefixEntry @ 0x140135F78 (IppAddSitePrefixEntry.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppUpdateSitePrefixTimer(unsigned int a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edx
  int v5; // r8d

  v4 = *(_DWORD *)(a3 + 24) + *(_DWORD *)(a3 + 28);
  if ( (int)(a1 - v4) < 0 )
  {
    if ( v4 )
    {
      v5 = *(_DWORD *)(a2 + 32);
      if ( !v5 || (int)(v4 - v5) < 0 )
      {
        *(_DWORD *)(a2 + 32) = v4;
        IppTimerUpdateNextExpirationTick(a1, v4);
      }
    }
  }
}
