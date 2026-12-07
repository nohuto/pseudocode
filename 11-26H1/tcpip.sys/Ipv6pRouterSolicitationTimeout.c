/*
 * XREFs of Ipv6pRouterSolicitationTimeout
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout
 * Callees:
 *     IppFindLinkLocalUnicastAddress
 *     Ipv6NotifyPotentialRouterChange
 *     Ipv6pResetAutoConfiguredSettings
 */

char __fastcall Ipv6pRouterSolicitationTimeout(__int64 a1, int a2, IN6_ADDR *a3, PVOID **a4)
{
  __int64 v4; // rax
  int v9; // ecx
  __int64 v11; // rbp
  _DWORD *v12; // rbx
  unsigned int v13; // ecx
  char v14; // si
  char v15; // al
  int v16; // edx
  int v17; // r8d
  __int64 v18; // rcx
  __int64 v19; // r9
  int v20; // r10d
  char v21; // si

  v4 = *(_QWORD *)(a1 + 48);
  *a4 = 0LL;
  if ( (*(_DWORD *)(v4 + 28) & 2) != 0 )
  {
    *a3 = in6addr_allroutersonlink;
    v9 = *(_DWORD *)(a1 + 476);
    if ( v9 && a2 - v9 >= 0 )
    {
      v11 = 0LL;
      v12 = (_DWORD *)(a1 + 472);
      goto LABEL_6;
    }
    return 0;
  }
  v19 = a1 + 456;
  *(_DWORD *)(a1 + 476) = 0;
  v18 = *(_QWORD *)(a1 + 456);
  if ( v18 == v19 )
  {
    return 0;
  }
  v12 = 0LL;
  v20 = a2 + 1;
  v21 = 0;
  do
  {
    v16 = *(_DWORD *)(v18 + 20);
    v11 = v18;
    if ( !v16 )
    {
      goto LABEL_23;
    }
    if ( v16 - a2 <= 0 )
    {
      v12 = (_DWORD *)(v18 + 16);
      if ( !v21 )
      {
        v21 = 1;
        *a3 = *(IN6_ADDR *)(v18 + 30);
        goto LABEL_23;
      }
      *(_DWORD *)(v18 + 20) = v20;
      if ( v20 )
      {
        v16 = v20;
      }
      else
      {
        *(_DWORD *)(v18 + 20) = 1;
        v16 = 1;
      }
    }
    v17 = *(_DWORD *)(a1 + 476);
    if ( !v17 || v16 - v17 < 0 )
    {
      *(_DWORD *)(a1 + 476) = v16;
    }
LABEL_23:
    v18 = *(_QWORD *)v18;
  }
  while ( v18 != v19 );
  if ( !v12 )
  {
    return 0;
  }
LABEL_6:
  if ( *v12 )
  {
    v13 = (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() != 0 ? 0xFFFFFFFA : 0;
    v12[1] = a2 + v13 + 8;
    if ( !(a2 + v13 + 8) )
    {
      v12[1] = 1;
    }
    --*v12;
    goto LABEL_10;
  }
  v12[1] = 0;
  v14 = 0;
  v15 = *(_BYTE *)(a1 + 393);
  if ( (v15 & 4) != 0 )
  {
    *(_BYTE *)(a1 + 393) = v15 & 0xFB;
    Ipv6pResetAutoConfiguredSettings((_BYTE *)a1, 0, 4);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) == 0 )
  {
    v12[1] = a2 + 1800;
    if ( a2 == -1800 )
    {
      v12[1] = 1;
    }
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
