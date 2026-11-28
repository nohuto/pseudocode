/*
 * XREFs of Ipv6pRouterSolicitationTimeout @ 0x1400977DC
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout @ 0x140097668 (Ipv6pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppFindLinkLocalUnicastAddress @ 0x140028044 (IppFindLinkLocalUnicastAddress.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1400CC498 (Ipv6pResetAutoConfiguredSettings.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1401A5E94 (Ipv6NotifyPotentialRouterChange.c)
 */

char __fastcall Ipv6pRouterSolicitationTimeout(__int64 a1, __int64 a2, IN6_ADDR *a3, __int64 *a4)
{
  __int64 v4; // rax
  int v7; // r14d
  __int64 v9; // rcx
  __int64 v11; // rbp
  _DWORD *v12; // rbx
  unsigned int v13; // ecx
  char v14; // si
  char v15; // al
  int v16; // r8d
  __int64 v17; // r9
  unsigned int v18; // r10d
  char v19; // si

  v4 = *(_QWORD *)(a1 + 48);
  *a4 = 0LL;
  v7 = a2;
  if ( (*(_DWORD *)(v4 + 28) & 2) != 0 )
  {
    *a3 = in6addr_allroutersonlink;
    v9 = *(unsigned int *)(a1 + 476);
    if ( (_DWORD)v9 && (int)a2 - (int)v9 >= 0 )
    {
      v11 = 0LL;
      v12 = (_DWORD *)(a1 + 472);
      goto LABEL_6;
    }
    return 0;
  }
  v17 = a1 + 456;
  *(_DWORD *)(a1 + 476) = 0;
  v9 = *(_QWORD *)(a1 + 456);
  if ( v9 == v17 )
    return 0;
  v12 = 0LL;
  v18 = a2 + 1;
  v19 = 0;
  do
  {
    a2 = *(unsigned int *)(v9 + 20);
    v11 = v9;
    if ( !(_DWORD)a2 )
      goto LABEL_23;
    if ( (int)a2 - v7 <= 0 )
    {
      v12 = (_DWORD *)(v9 + 16);
      if ( !v19 )
      {
        v19 = 1;
        *a3 = *(IN6_ADDR *)(v9 + 30);
        goto LABEL_23;
      }
      *(_DWORD *)(v9 + 20) = v18;
      if ( v18 )
      {
        a2 = v18;
      }
      else
      {
        *(_DWORD *)(v9 + 20) = 1;
        a2 = 1LL;
      }
    }
    v16 = *(_DWORD *)(a1 + 476);
    if ( !v16 || (int)a2 - v16 < 0 )
      *(_DWORD *)(a1 + 476) = a2;
LABEL_23:
    v9 = *(_QWORD *)v9;
  }
  while ( v9 != v17 );
  if ( !v12 )
    return 0;
LABEL_6:
  if ( *v12 )
  {
    v13 = (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v9, a2) != 0 ? 0xFFFFFFFA : 0;
    v12[1] = v7 + v13 + 8;
    if ( !(v7 + v13 + 8) )
      v12[1] = 1;
    --*v12;
    goto LABEL_10;
  }
  v12[1] = 0;
  v14 = 0;
  v15 = *(_BYTE *)(a1 + 393);
  if ( (v15 & 4) != 0 )
  {
    *(_BYTE *)(a1 + 393) = v15 & 0xFB;
    Ipv6pResetAutoConfiguredSettings(a1, 0LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) == 0 )
  {
    v12[1] = v7 + 1800;
    if ( v7 == -1800 )
      v12[1] = 1;
    *v12 = 3;
    if ( *(_DWORD *)(v11 + 24) )
    {
      *(_DWORD *)(v11 + 24) = 0;
      Ipv6NotifyPotentialRouterChange(a1, v11);
    }
LABEL_10:
    *a4 = IppFindLinkLocalUnicastAddress(a1);
    return 1;
  }
  return v14;
}
