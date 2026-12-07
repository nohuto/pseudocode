/*
 * XREFs of Icmpv4RouterSolicitationTimeout
 * Callers:
 *     Ipv4pRouterDiscoveryTimeout
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock
 *     Ipv4pResetAutoConfiguredRoutes
 */

char __fastcall Icmpv4RouterSolicitationTimeout(__int64 a1, int a2, __int64 *a3)
{
  int v4; // ecx
  char v7; // di
  unsigned int v8; // ecx
  char v9; // al

  *a3 = 0LL;
  v4 = *(_DWORD *)(a1 + 476);
  if ( v4 && a2 - v4 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 472) )
    {
      v7 = 1;
      v8 = (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() != 0 ? 0xFFFFFFFA : 0;
      *(_DWORD *)(a1 + 476) = a2 + v8 + 8;
      if ( !(a2 + v8 + 8) )
      {
        *(_DWORD *)(a1 + 476) = 1;
      }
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
      {
        return v7;
      }
      v7 = 1;
      *(_DWORD *)(a1 + 476) = a2 + 1800;
      if ( a2 == -1800 )
      {
        *(_DWORD *)(a1 + 476) = 1;
      }
      *(_DWORD *)(a1 + 472) = 3;
    }
    *a3 = IppFindBestSourceAddressOnInterfaceUnderLock((_QWORD *)a1, &in4addr_allroutersonlink.S_un.S_un_b.s_b1, 0LL, 0);
    return v7;
  }
  return 0;
}
