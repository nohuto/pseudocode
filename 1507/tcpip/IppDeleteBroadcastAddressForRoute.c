/*
 * XREFs of IppDeleteBroadcastAddressForRoute @ 0x1C008BA84
 * Callers:
 *     IppDereferenceRouteForUser @ 0x1C008BB80 (IppDereferenceRouteForUser.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppMorphNeighborAtDpc @ 0x1C008AC98 (IppMorphNeighborAtDpc.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C008B4D0 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppIsBroadcastAddressRequiredForRoute @ 0x1C008B8EC (IppIsBroadcastAddressRequiredForRoute.c)
 *     CreateBroadcastAddress @ 0x1C008B910 (CreateBroadcastAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008CB74 (IppRemoveLocalAddressUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppDeleteBroadcastAddressForRoute(__int64 a1)
{
  PRTL_AVL_TABLE *v1; // rbx
  __int64 RightChild; // rdi
  __int64 v3; // r9
  __int64 AddressOnInterfaceUnderLock; // rax
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v7[5]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int8 v8; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int16 v9; // [rsp+78h] [rbp+10h] BYREF
  char v10; // [rsp+80h] [rbp+18h] BYREF
  __int64 v11; // [rsp+88h] [rbp+20h] BYREF

  v1 = *(PRTL_AVL_TABLE **)(a1 + 48);
  RightChild = (__int64)(*v1)[1].BalancedRoot.RightChild;
  if ( IppIsBroadcastAddressRequiredForRoute(RightChild, a1) )
  {
    PtGetKey(v3, &v11, &v9);
    (*(void (__fastcall **)(__int64, _QWORD, __int64 *, unsigned __int8 *, _QWORD, _QWORD))(RightChild + 192))(
      v11,
      v9,
      v7,
      &v8,
      0LL,
      0LL);
    if ( v8 )
    {
      if ( v8 != 8 * *(unsigned __int16 *)(*(_QWORD *)(RightChild + 16) + 6LL) )
      {
        CreateBroadcastAddress(v7[0], v8, 4u, *((_BYTE *)v1 + 393) >> 7, &v10);
        AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(v1, &v10);
        v6 = AddressOnInterfaceUnderLock;
        if ( AddressOnInterfaceUnderLock )
        {
          LOBYTE(v5) = 1;
          IppRemoveLocalAddressUnderLock(AddressOnInterfaceUnderLock, v5);
          IppDereferenceLocalAddress(v6);
          IppMorphNeighborAtDpc((__int64)v1, &v10, 1);
        }
      }
    }
  }
}
