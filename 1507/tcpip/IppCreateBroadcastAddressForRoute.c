/*
 * XREFs of IppCreateBroadcastAddressForRoute @ 0x1C008B790
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C0038008 (IppValidateSetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0083D9C (IppFindOrCreateLocalAddress.c)
 *     IppMorphNeighborAtDpc @ 0x1C008AC98 (IppMorphNeighborAtDpc.c)
 *     IppIsBroadcastAddressRequiredForRoute @ 0x1C008B8EC (IppIsBroadcastAddressRequiredForRoute.c)
 *     CreateBroadcastAddress @ 0x1C008B910 (CreateBroadcastAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppCreateBroadcastAddressForRoute(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *v3; // rdi
  __int64 v4; // rbx
  unsigned __int16 v5; // r10
  __int64 v6; // r11
  int v8; // r9d
  int v9; // ebx
  __int64 v10; // [rsp+70h] [rbp-18h] BYREF
  __int64 v11; // [rsp+78h] [rbp-10h] BYREF
  unsigned __int8 v12; // [rsp+A0h] [rbp+18h] BYREF
  char v13; // [rsp+A8h] [rbp+20h] BYREF

  v3 = *(_BYTE **)(a3 + 48);
  v4 = *(_QWORD *)(*(_QWORD *)v3 + 120LL);
  if ( !(unsigned __int8)IppIsBroadcastAddressRequiredForRoute(v4, a3) )
    return 0LL;
  (*(void (__fastcall **)(__int64, _QWORD, __int64 *, unsigned __int8 *, _QWORD, _QWORD))(v4 + 192))(
    v6,
    v5,
    &v10,
    &v12,
    0LL,
    0LL);
  if ( !v12
    || v12 == 8 * *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL)
    || (*(unsigned int (__fastcall **)(__int64))(v4 + 176))(v10) == 3 )
  {
    return 0LL;
  }
  LOBYTE(v8) = v3[393] >> 7;
  CreateBroadcastAddress(v10, v12, 4, v8, (__int64)&v13);
  v9 = IppFindOrCreateLocalAddress(
         *(_QWORD **)(*(_QWORD *)v3 + 120LL),
         &v13,
         4,
         (__int64)v3,
         17,
         -1,
         -1,
         8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 120LL) + 16LL) + 6LL),
         0,
         0LL,
         1,
         0LL,
         &v11);
  if ( v9 >= 0 )
    IppDereferenceLocalAddress(v11);
  IppMorphNeighborAtDpc((__int64)v3, &v13, 4);
  return (unsigned int)v9;
}
