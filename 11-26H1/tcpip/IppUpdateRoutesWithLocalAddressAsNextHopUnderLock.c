/*
 * XREFs of IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x140098BBC
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1400995E0 (IppAddAutoConfiguredRoutesForAddress.c)
 * Callees:
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppFindUnicastRouteUnderLock @ 0x1400992A8 (IppFindUnicastRouteUnderLock.c)
 *     IppLogRouteChangeEvents @ 0x1401461F4 (IppLogRouteChangeEvents.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppUpdateRoutesWithLocalAddressAsNextHopUnderLock(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v3; // rdi
  __int64 v4; // rdx
  size_t v5; // r14
  char *v6; // rbx
  volatile signed __int64 *v7; // rcx
  __int64 v8; // rdx
  int v9; // r8d
  unsigned __int16 v10; // [rsp+40h] [rbp-19h] BYREF
  PVOID P; // [rsp+48h] [rbp-11h] BYREF
  PVOID v12; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v13[32]; // [rsp+58h] [rbp-1h] BYREF

  v1 = *(__int64 **)(a1 + 8);
  v10 = 0;
  v3 = *v1;
  P = 0LL;
  v12 = 0LL;
  v4 = *(_QWORD *)(v3 + 40);
  v5 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  (*(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v4 + 184))(
    &in6addr_any,
    0LL,
    0LL,
    0LL,
    v13,
    &v10);
  if ( (int)IppFindUnicastRouteUnderLock((unsigned int)v13, v10, v3, (_DWORD)v1, **(_QWORD **)(a1 + 16), (__int64)&P) >= 0 )
  {
    v6 = (char *)P;
    if ( **((_DWORD **)P + 20) == 1701736521 )
    {
      if ( (int)IppFindUnicastRouteUnderLock(
                  (unsigned int)v13,
                  v10,
                  v3,
                  (_DWORD)v1,
                  (__int64)&in6addr_any,
                  (__int64)&v12) < 0 )
      {
        v7 = (volatile signed __int64 *)*((_QWORD *)v6 + 20);
        if ( *(_DWORD *)v7 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v7);
        }
        else if ( *(_DWORD *)v7 == 1701736521 )
        {
          IppDereferenceNeighbor(v7);
        }
        *((_QWORD *)v6 + 20) = 0LL;
        memset(v6 + 192, 0, v5);
        IppInvalidateDestinationCache(v3, v8, v9);
        IppLogRouteChangeEvents(2LL, v3, v6);
      }
      else
      {
        IppDereferenceRoute((volatile signed __int64 *)v12);
      }
    }
    IppDereferenceRoute((volatile signed __int64 *)v6);
  }
}
