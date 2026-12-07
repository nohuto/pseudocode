/*
 * XREFs of IppRefreshSitePrefixLifetimeHelper
 * Callers:
 *     IppCompartmentSetTimeout
 *     Ipv6pResetAutoConfiguredRoutes
 *     Ipv6pUpdateSitePrefix
 *     Ipv6SitePrefixMatch
 * Callees:
 *     IppRemainingLifetime
 *     IppRemoveSitePrefixEntry
 *     IppUpdateSitePrefixTimer
 */

char __fastcall IppRefreshSitePrefixLifetimeHelper(unsigned int a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // eax
  __int64 v6; // r11
  unsigned int v7; // r8d
  unsigned int v8; // edi
  int v9; // r10d
  unsigned int v10; // eax
  unsigned int v11; // r9d
  __int64 v12; // r11

  v5 = IppRemainingLifetime(a1, *(_DWORD *)(a3 + 24), *(_DWORD *)(a3 + 28));
  v7 = *(_DWORD *)(v6 + 32);
  *(_DWORD *)(v6 + 28) = v5;
  v8 = v5;
  v10 = IppRemainingLifetime(a1, v9, v7);
  *(_DWORD *)(v12 + 32) = v10;
  *(_DWORD *)(v12 + 24) = a1;
  if ( v8 > v11 )
  {
    *(_DWORD *)(v12 + 28) = v11;
  }
  else
  {
    v11 = v8;
  }
  if ( v10 > v11 )
  {
    *(_DWORD *)(v12 + 32) = v11;
  }
  if ( v11 )
  {
    IppUpdateSitePrefixTimer(a1, a2, v12);
    return 1;
  }
  else
  {
    IppRemoveSitePrefixEntry((_QWORD *)v12);
    return 0;
  }
}
