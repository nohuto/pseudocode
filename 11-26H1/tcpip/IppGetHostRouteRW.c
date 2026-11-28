/*
 * XREFs of IppGetHostRouteRW @ 0x1400994BC
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1400995E0 (IppAddAutoConfiguredRoutesForAddress.c)
 * Callees:
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppFindUnicastRouteUnderLock @ 0x1400992A8 (IppFindUnicastRouteUnderLock.c)
 *     IppDeleteUnicastRoute @ 0x1400CBB48 (IppDeleteUnicastRoute.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IppGetHostRouteRW(__int64 a1, __int64 a2)
{
  __int64 *v2; // rsi
  __int64 v3; // rdi
  __int64 v5; // r8
  volatile signed __int64 *v6; // rbx
  bool v7; // al
  bool v8; // al
  unsigned __int16 v9; // [rsp+40h] [rbp-48h] BYREF
  PVOID P; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v11[32]; // [rsp+50h] [rbp-38h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v9 = 0;
  v3 = a2;
  P = 0LL;
  v5 = *(_QWORD *)(*v2 + 40);
  LOBYTE(a2) = 8 * *(_BYTE *)(*(_QWORD *)(v5 + 16) + 6LL);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v5 + 184))(
    **(_QWORD **)(a1 + 16),
    a2,
    0LL,
    0LL,
    v11,
    &v9);
  IppFindUnicastRouteUnderLock((__int64)v11, v9, *v2, (__int64)v2, **(_QWORD **)(a1 + 16), (__int64 *)&P);
  v6 = (volatile signed __int64 *)P;
  if ( P )
  {
    if ( (*((_BYTE *)P + 28) & 1) == 0 )
    {
      *(_DWORD *)(v3 + 12) = 256;
      *(_DWORD *)(v3 + 4) = -1;
      *(_DWORD *)(v3 + 8) = -1;
      *(_BYTE *)(v3 + 24) = *((_BYTE *)v6 + 29) & 1;
      v7 = (*((_BYTE *)v6 + 29) & 2) != 0;
      *(_BYTE *)(v3 + 26) = 0;
      *(_BYTE *)(v3 + 25) = v7;
      v8 = (*((_BYTE *)v6 + 28) & 2) != 0;
      *(_BYTE *)(v3 + 23) = 1;
      *(_BYTE *)(v3 + 22) = v8;
      IppDeleteUnicastRoute(*v2, v6, 2LL);
    }
    IppDereferenceRoute(v6);
  }
}
