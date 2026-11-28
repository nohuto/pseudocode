/*
 * XREFs of IppRouterAdvertisementTimeout @ 0x140136B28
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout @ 0x140097668 (Ipv6pRouterDiscoveryTimeout.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x1401A3FF8 (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppFindLinkLocalUnicastAddress @ 0x140028044 (IppFindLinkLocalUnicastAddress.c)
 */

char __fastcall IppRouterAdvertisementTimeout(char a1, __int64 a2, int a3, __int64 *a4)
{
  __int64 v4; // rax
  int v7; // ecx
  int v9; // ecx
  unsigned __int32 v10; // edx
  int v11; // ett
  int v12; // eax
  __int64 LinkLocalUnicastAddress; // rax

  v4 = *(_QWORD *)(a2 + 48);
  *a4 = 0LL;
  if ( (*(_DWORD *)(v4 + 28) & 2) == 0 && *(char *)(a2 + 394) >= 0 )
    return 0;
  if ( a1 )
  {
    *(_DWORD *)(a2 + 472) = 3;
  }
  else if ( a3 - *(_DWORD *)(a2 + 476) < 0 )
  {
    return 0;
  }
  v7 = *(_DWORD *)(a2 + 480);
  if ( (unsigned int)(a3 - v7) < 6 )
  {
    *(_DWORD *)(a2 + 476) = v7 + 6;
    if ( v7 == -6 )
      *(_DWORD *)(a2 + 476) = 1;
    return 0;
  }
  v9 = *(_DWORD *)(a2 + 472);
  if ( !v9 )
    goto LABEL_23;
  *(_DWORD *)(a2 + 476) = a3 + 32;
  if ( a3 == -32 )
    *(_DWORD *)(a2 + 476) = 1;
  *(_DWORD *)(a2 + 472) = v9 - 1;
  if ( v9 == 1 )
  {
LABEL_23:
    do
    {
      v10 = 1664525 * IppRandomValue + 1013904223;
      v11 = IppRandomValue;
    }
    while ( v11 != _InterlockedCompareExchange(&IppRandomValue, v10, IppRandomValue) );
    v12 = ((800 * (unsigned __int64)v10) >> 32) + 400;
    *(_DWORD *)(a2 + 476) = a3 + v12;
    if ( !(a3 + v12) )
      *(_DWORD *)(a2 + 476) = 1;
  }
  LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(a2);
  *a4 = LinkLocalUnicastAddress;
  if ( !LinkLocalUnicastAddress )
    return 0;
  if ( *(_BYTE *)(a2 + 394) >> 7 == 1 )
    *(_BYTE *)(a2 + 394) &= ~0x80u;
  return 1;
}
