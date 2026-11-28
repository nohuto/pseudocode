/*
 * XREFs of IppGetRouteKeyUnderLock @ 0x14009DB40
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppLogRouteDgdStateChange @ 0x1400500B0 (IppLogRouteDgdStateChange.c)
 *     IppFillUnicastRouteData @ 0x14005F790 (IppFillUnicastRouteData.c)
 *     IppRefreshRouteLifetimes @ 0x140060AA0 (IppRefreshRouteLifetimes.c)
 *     IppLogRouteBlockedEvent @ 0x14009D5A0 (IppLogRouteBlockedEvent.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x14009D7FC (IppAddQualifiedRouteAndNextHop.c)
 *     IppLogRouteSelectionEvent @ 0x14011C2E0 (IppLogRouteSelectionEvent.c)
 *     IppGetAddressesFromRoute @ 0x14011DF48 (IppGetAddressesFromRoute.c)
 *     IppProtocolRouteRundown @ 0x14012F2FC (IppProtocolRouteRundown.c)
 *     IppLogStandbyTransitionAdjustment @ 0x14012FF18 (IppLogStandbyTransitionAdjustment.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppGetRouteKeyUnderLock(__int64 a1, __int64 a2)
{
  char v3; // cl
  _QWORD *v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 result; // rax
  int v10; // edx
  __int64 v11; // rdx
  __int128 v12; // xmm0
  __int128 *v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // rcx
  _DWORD *v16; // [rsp+40h] [rbp-48h] BYREF
  __int128 *v17; // [rsp+48h] [rbp-40h] BYREF
  __int64 v18; // [rsp+50h] [rbp-38h] BYREF
  char v19; // [rsp+90h] [rbp+8h] BYREF
  char v20; // [rsp+A0h] [rbp+18h] BYREF
  unsigned __int16 v21; // [rsp+A8h] [rbp+20h] BYREF

  v19 = 0;
  v20 = 0;
  v3 = *(_BYTE *)(a1 + 28);
  v18 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v21 = 0;
  if ( v3 >= 0 )
    return 3221226021LL;
  v5 = *(_QWORD **)(a1 + 56);
  v6 = *(_QWORD *)(*v5 + 40LL);
  if ( (v3 & 1) == 0 )
  {
    v7 = *(_QWORD *)(a1 + 160);
    if ( v7 )
      v5 = *(_QWORD **)(v7 + 16);
  }
  v8 = v5[2];
  PtGetKey(a1, &v18, &v21);
  (*(void (__fastcall **)(__int64, _QWORD, _DWORD **, char *, __int128 **, char *))(v6 + 192))(
    v18,
    v21,
    &v16,
    &v19,
    &v17,
    &v20);
  if ( (int *)v6 == &Ipv4Global )
  {
    result = 0LL;
    *(_DWORD *)(a2 + 4) = *v16;
    *(_BYTE *)(a2 + 8) = v19;
    v10 = *(_DWORD *)v17;
    *(_BYTE *)(a2 + 16) = v20;
    *(_DWORD *)(a2 + 12) = v10;
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL);
    *(_QWORD *)(a2 + 32) = v8;
    *(_QWORD *)(a2 + 24) = v11;
    *(_DWORD *)(a2 + 40) = *(_DWORD *)(a1 + 192);
  }
  else
  {
    v12 = *(_OWORD *)v16;
    *(_BYTE *)(a2 + 20) = v19;
    v13 = v17;
    *(_OWORD *)(a2 + 4) = v12;
    v14 = *v13;
    *(_BYTE *)(a2 + 38) = v20;
    *(_OWORD *)(a2 + 22) = v14;
    v15 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL);
    result = 0LL;
    *(_QWORD *)(a2 + 48) = v8;
    *(_QWORD *)(a2 + 40) = v15;
    *(_OWORD *)(a2 + 56) = *(_OWORD *)(a1 + 192);
  }
  return result;
}
