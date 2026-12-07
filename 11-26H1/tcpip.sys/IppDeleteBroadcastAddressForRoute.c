/*
 * XREFs of IppDeleteBroadcastAddressForRoute
 * Callers:
 *     IppDereferenceRouteForUser
 * Callees:
 *     _guard_dispatch_icall
 *     CreateBroadcastAddress
 *     IppDereferenceLocalBroadcastAddress
 *     IppFindAddressOnInterfaceUnderLock
 *     IppMorphNeighborAtDpc
 *     IppRemoveLocalAddressUnderLock
 */

void __fastcall IppDeleteBroadcastAddressForRoute(__int64 a1)
{
  _BYTE *v1; // rbx
  __int64 v2; // rdi
  PVOID *AddressOnInterfaceUnderLock; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int8 v7; // [rsp+70h] [rbp+20h] BYREF
  unsigned __int16 v8; // [rsp+78h] [rbp+28h] BYREF
  int v9; // [rsp+80h] [rbp+30h] BYREF
  __int64 v10; // [rsp+88h] [rbp+38h] BYREF

  v1 = *(_BYTE **)(a1 + 56);
  v2 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  v6 = 0LL;
  v10 = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  if ( !*(_QWORD *)(a1 + 160) && *(_WORD *)(*(_QWORD *)(v2 + 16) + 4LL) == 2 )
  {
    PtGetKey(a1, (__int64)&v10, (__int64)&v8);
    (*(void (__fastcall **)(__int64, _QWORD, __int64 *, unsigned __int8 *, _QWORD, _QWORD))(v2 + 192))(
      v10,
      v8,
      &v6,
      &v7,
      0LL,
      0LL);
    if ( v7 )
    {
      if ( v7 != 8 * *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 6LL) )
      {
        CreateBroadcastAddress(v6, v7, 4u, v1[393] >> 7, (__int64)&v9);
        AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(v1, (char *)&v9);
        v5 = (__int64)AddressOnInterfaceUnderLock;
        if ( AddressOnInterfaceUnderLock )
        {
          LOBYTE(v4) = 1;
          IppRemoveLocalAddressUnderLock(AddressOnInterfaceUnderLock, v4);
          IppDereferenceLocalBroadcastAddress(v5);
          IppMorphNeighborAtDpc((__int64)v1, &v9, 1);
        }
      }
    }
  }
}
