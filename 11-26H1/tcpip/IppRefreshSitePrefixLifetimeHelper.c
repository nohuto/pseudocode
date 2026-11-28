/*
 * XREFs of IppRefreshSitePrefixLifetimeHelper @ 0x140099C28
 * Callers:
 *     IppCompartmentSetTimeout @ 0x14001EDD0 (IppCompartmentSetTimeout.c)
 *     Ipv6pUpdateSitePrefix @ 0x140099990 (Ipv6pUpdateSitePrefix.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1400CBF08 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6SitePrefixMatch @ 0x1401364DC (Ipv6SitePrefixMatch.c)
 * Callees:
 *     IppRemainingLifetime @ 0x140099CC0 (IppRemainingLifetime.c)
 *     IppUpdateSitePrefixTimer @ 0x140099CE4 (IppUpdateSitePrefixTimer.c)
 *     IppRemoveSitePrefixEntry @ 0x1401380B0 (IppRemoveSitePrefixEntry.c)
 */

char __fastcall IppRefreshSitePrefixLifetimeHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // ebx
  unsigned int v6; // eax
  __int64 v7; // r11
  __int64 v8; // r8
  unsigned int v9; // r10d
  unsigned int v10; // edi
  __int64 v11; // r9
  unsigned int v12; // eax
  unsigned int v13; // r9d
  _DWORD *v14; // r11

  v5 = a1;
  v6 = IppRemainingLifetime(a1, *(unsigned int *)(a3 + 24), *(unsigned int *)(a3 + 28), a4);
  v8 = *(unsigned int *)(v7 + 32);
  *(_DWORD *)(v7 + 28) = v6;
  v10 = v6;
  v12 = IppRemainingLifetime(v5, v9, v8, v11);
  v14[8] = v12;
  v14[6] = v5;
  if ( v10 > v13 )
    v14[7] = v13;
  else
    v13 = v10;
  if ( v12 > v13 )
    v14[8] = v13;
  if ( v13 )
  {
    IppUpdateSitePrefixTimer(v5, a2, v14);
    return 1;
  }
  else
  {
    IppRemoveSitePrefixEntry(v14);
    return 0;
  }
}
