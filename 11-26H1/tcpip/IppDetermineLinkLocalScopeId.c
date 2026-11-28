/*
 * XREFs of IppDetermineLinkLocalScopeId @ 0x1401544AC
 * Callers:
 *     IppQualifyAddresses @ 0x140083CB0 (IppQualifyAddresses.c)
 *     IppCreateSortedAddressPairs @ 0x1400DA190 (IppCreateSortedAddressPairs.c)
 * Callees:
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppRouteToDestination @ 0x14005A620 (IppRouteToDestination.c)
 *     IppGetRouteFromPath @ 0x140060340 (IppGetRouteFromPath.c)
 *     IppCanonicalizeScopeId @ 0x14008B320 (IppCanonicalizeScopeId.c)
 *     IN6_IS_ADDR_SITELOCAL @ 0x1400EF1F0 (IN6_IS_ADDR_SITELOCAL.c)
 */

__int64 __fastcall IppDetermineLinkLocalScopeId(__int64 a1, unsigned int a2, __int64 a3)
{
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v3; // ebx
  unsigned int i; // ebp
  __int64 v8; // rdx
  const IN6_ADDR *v9; // rdi
  __int64 RouteFromPath; // rsi
  int v11; // edi
  unsigned int v13; // [rsp+68h] [rbp+10h] BYREF
  _QWORD *v14; // [rsp+78h] [rbp+20h] BYREF

  v3 = scopeid_unspecified.0;
  v14 = 0LL;
  for ( i = 0; i < a2; ++i )
  {
    v8 = 28LL * i;
    v9 = (const IN6_ADDR *)(v8 + a3 + 8);
    if ( (*(_BYTE *)(a3 + v8 + 8) & 0xF0) != 0 && (*(_BYTE *)(a3 + v8 + 8) & 0xF0) != 0xF0
      || IN6_IS_ADDR_SITELOCAL((const IN6_ADDR *)(v8 + a3 + 8)) && *(_DWORD *)(a3 + v8 + 24) )
    {
      v13 = *(_DWORD *)(a3 + v8 + 24);
      if ( IppCanonicalizeScopeId(a1, v9, (int *)&v13) )
      {
        if ( (int)IppRouteToDestination(a1, (__int64)v9, v13, 0LL, 0LL, (__int64)&v14) >= 0 )
        {
          RouteFromPath = IppGetRouteFromPath(v14);
          IppDereferencePath((__int64)v14);
          if ( RouteFromPath )
          {
            if ( *(_QWORD *)(RouteFromPath + 160) )
            {
              IppDereferenceRoute((volatile signed __int64 *)RouteFromPath);
            }
            else
            {
              v11 = *(_DWORD *)(*(_QWORD *)(RouteFromPath + 56) + 776LL) & 0xFFFFFFF | 0x20000000;
              IppDereferenceRoute((volatile signed __int64 *)RouteFromPath);
              if ( v3 )
              {
                if ( v3 != v11 )
                  return 0;
              }
              else
              {
                v3 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v11;
              }
            }
          }
        }
      }
    }
  }
  return *(unsigned int *)&v3;
}
