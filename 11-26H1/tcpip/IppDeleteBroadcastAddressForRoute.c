/*
 * XREFs of IppDeleteBroadcastAddressForRoute @ 0x1400CBAA0
 * Callers:
 *     IppDereferenceRouteForUser @ 0x1400CBA4C (IppDereferenceRouteForUser.c)
 * Callees:
 *     IppRemoveLocalAddressUnderLock @ 0x1400CF3B8 (IppRemoveLocalAddressUnderLock.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1400FB134 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppMorphNeighborAtDpc @ 0x14011F178 (IppMorphNeighborAtDpc.c)
 *     IppDereferenceLocalBroadcastAddress @ 0x14011F22C (IppDereferenceLocalBroadcastAddress.c)
 *     CreateBroadcastAddress @ 0x140129A58 (CreateBroadcastAddress.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppDeleteBroadcastAddressForRoute(__int64 a1)
{
  _BYTE *v1; // rbx
  __int64 v2; // rdi
  __int64 result; // rax
  int v4; // r9d
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int8 v8; // [rsp+70h] [rbp+20h] BYREF
  unsigned __int16 v9; // [rsp+78h] [rbp+28h] BYREF
  int v10; // [rsp+80h] [rbp+30h] BYREF
  __int64 v11; // [rsp+88h] [rbp+38h] BYREF

  v1 = *(_BYTE **)(a1 + 56);
  v2 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  result = 0LL;
  v7 = 0LL;
  v11 = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( !*(_QWORD *)(a1 + 160) )
  {
    result = *(_QWORD *)(v2 + 16);
    if ( *(_WORD *)(result + 4) == 2 )
    {
      PtGetKey(a1, &v11, &v9);
      (*(void (__fastcall **)(__int64, _QWORD, __int64 *, unsigned __int8 *, _QWORD, _QWORD))(v2 + 192))(
        v11,
        v9,
        &v7,
        &v8,
        0LL,
        0LL);
      result = v8;
      if ( v8 )
      {
        result = *(_QWORD *)(v2 + 16);
        if ( v8 != 8 * *(unsigned __int16 *)(result + 6) )
        {
          LOBYTE(v4) = v1[393] >> 7;
          CreateBroadcastAddress(v7, v8, 4, v4, (__int64)&v10);
          result = IppFindAddressOnInterfaceUnderLock(v1, &v10);
          v6 = result;
          if ( result )
          {
            LOBYTE(v5) = 1;
            IppRemoveLocalAddressUnderLock(result, v5);
            IppDereferenceLocalBroadcastAddress(v6);
            return IppMorphNeighborAtDpc(v1, &v10, 1LL);
          }
        }
      }
    }
  }
  return result;
}
