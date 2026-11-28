/*
 * XREFs of Icmpv4RouterSolicitationTimeout @ 0x1401A3CC8
 * Callers:
 *     Ipv4pRouterDiscoveryTimeout @ 0x1401A3FF8 (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x14003A1C0 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1400CC2E8 (Ipv4pResetAutoConfiguredRoutes.c)
 */

char __fastcall Icmpv4RouterSolicitationTimeout(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // rcx
  int v6; // esi
  char v7; // di
  unsigned int v8; // ecx
  char v9; // al

  *a3 = 0LL;
  v4 = *(unsigned int *)(a1 + 476);
  v6 = a2;
  if ( (_DWORD)v4 && (int)a2 - (int)v4 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 472) )
    {
      v7 = 1;
      v8 = (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v4, a2) != 0 ? 0xFFFFFFFA : 0;
      *(_DWORD *)(a1 + 476) = v6 + v8 + 8;
      if ( !(v6 + v8 + 8) )
        *(_DWORD *)(a1 + 476) = 1;
      --*(_DWORD *)(a1 + 472);
    }
    else
    {
      v9 = *(_BYTE *)(a1 + 393);
      v7 = 0;
      *(_DWORD *)(a1 + 476) = 0;
      if ( (v9 & 4) != 0 )
      {
        *(_BYTE *)(a1 + 393) = v9 & 0xFB;
        Ipv4pResetAutoConfiguredRoutes((_BYTE *)a1, 0);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) != 0 )
        return v7;
      v7 = 1;
      *(_DWORD *)(a1 + 476) = v6 + 1800;
      if ( v6 == -1800 )
        *(_DWORD *)(a1 + 476) = 1;
      *(_DWORD *)(a1 + 472) = 3;
    }
    *a3 = IppFindBestSourceAddressOnInterfaceUnderLock((_QWORD *)a1, (__int128 *)&in4addr_allroutersonlink, 0LL, 0);
    return v7;
  }
  return 0;
}
