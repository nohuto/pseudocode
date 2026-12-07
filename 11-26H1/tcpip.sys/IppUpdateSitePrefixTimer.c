/*
 * XREFs of IppUpdateSitePrefixTimer
 * Callers:
 *     IppAddSitePrefixEntry
 *     IppRefreshSitePrefixLifetimeHelper
 * Callees:
 *     IppTimerUpdateNextExpirationTick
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
