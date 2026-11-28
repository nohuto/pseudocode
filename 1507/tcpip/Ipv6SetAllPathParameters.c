/*
 * XREFs of Ipv6SetAllPathParameters @ 0x1C00ABCD0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x1C003D89C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppFindOrCreatePath @ 0x1C004CC60 (IppFindOrCreatePath.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x1C0082EF4 (IppGetScopeId.c)
 *     IppDereferencePath @ 0x1C008695C (IppDereferencePath.c)
 *     IppFindInterfaceByLuid @ 0x1C0086D08 (IppFindInterfaceByLuid.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C00ABFC8 (IppAddOrRemoveBandwidthListeners.c)
 *     IppFindAddressOnInterface @ 0x1C00AC4A8 (IppFindAddressOnInterface.c)
 *     IppFlushPaths @ 0x1C015C59C (IppFlushPaths.c)
 */

__int64 __fastcall Ipv6SetAllPathParameters(__int64 a1)
{
  __int64 v1; // r15
  __int64 v2; // r14
  __int64 v3; // r13
  __int64 v4; // rsi
  int v5; // eax
  volatile signed __int32 *CompartmentById; // r12
  volatile signed __int32 *v7; // rdi
  unsigned int v8; // ebx
  volatile signed __int32 *InterfaceByLuid; // rax
  __int64 AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  int v13; // eax
  __int64 result; // rax
  unsigned int v15; // eax
  __int64 v16; // [rsp+28h] [rbp-60h]
  __int64 v17; // [rsp+30h] [rbp-58h]
  __int64 v18; // [rsp+38h] [rbp-50h]
  __int64 v19; // [rsp+90h] [rbp+8h] BYREF
  unsigned int *v20; // [rsp+98h] [rbp+10h]

  v1 = 0LL;
  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0LL;
  v20 = *(unsigned int **)(a1 + 32);
  v4 = 0LL;
  v5 = *(_DWORD *)(a1 + 48);
  CompartmentById = 0LL;
  v7 = 0LL;
  v19 = 0LL;
  v8 = 0;
  if ( v5 < 0 )
    return 3221225485LL;
  if ( v5 <= 1 )
    return 3221225474LL;
  if ( v5 == 2 )
  {
    if ( *(_DWORD *)(a1 + 24) == 48 && *(_DWORD *)(a1 + 40) == 8 )
    {
      InterfaceByLuid = IppFindInterfaceByLuid((__int64)&Ipv6Global, (_QWORD *)(v2 + 8));
      v7 = InterfaceByLuid;
      if ( !InterfaceByLuid )
        return (unsigned int)-1073741275;
      AddressOnInterface = IppFindAddressOnInterface(InterfaceByLuid, v2 + 32);
      v4 = AddressOnInterface;
      if ( !AddressOnInterface
        || *(_DWORD *)(AddressOnInterface + 24) != 1
        || (CompartmentById = IppFindCompartmentById((__int64)&Ipv6Global, *(_DWORD *)v2)) == 0LL )
      {
        v8 = -1073741275;
LABEL_16:
        if ( v7 )
          IppDereferenceInterface((PVOID)v7);
        if ( v4 )
          IppDereferenceLocalAddress(v4);
        return v8;
      }
      ScopeId = IppGetScopeId(v7, v2 + 16);
      v13 = IppFindOrCreatePath(
              (__int64)CompartmentById,
              (_DWORD *)(v2 + 16),
              ScopeId,
              (__int64)v7,
              v4,
              v16,
              v17,
              v18,
              0LL,
              &v19);
      v1 = v19;
      v8 = v13;
      if ( v13 >= 0 )
        v8 = IppAddOrRemoveBandwidthListeners(v19, v19 + 192, *v20, v20[1]);
    }
    else
    {
      v8 = -1073741811;
    }
    if ( v1 )
      IppDereferencePath(v1);
LABEL_14:
    if ( CompartmentById )
      IppDereferenceCompartment((__int64)CompartmentById);
    goto LABEL_16;
  }
  if ( v5 == 3 )
    return 3221225474LL;
  if ( v5 != 4 )
  {
    if ( v5 > 5 && v5 <= 7 )
      return 3221225474LL;
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 8u )
    return 3221225474LL;
  if ( !*(_DWORD *)v2 )
    NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  result = (__int64)IppFindCompartmentById((__int64)&Ipv6Global, *(_DWORD *)v2);
  CompartmentById = (volatile signed __int32 *)result;
  if ( result )
  {
    if ( *(_DWORD *)(a1 + 24) < 0x10u || (v7 = IppFindInterfaceByLuid((__int64)&Ipv6Global, (_QWORD *)(v2 + 8))) != 0LL )
    {
      v15 = *(_DWORD *)(a1 + 24);
      if ( v15 >= 0x20 )
        v3 = v2 + 16;
      if ( v15 < 0x30 || (v4 = IppFindAddressOnInterface(v7, v2 + 32)) != 0 )
        IppFlushPaths(CompartmentById, v7, v3, v4);
    }
    goto LABEL_14;
  }
  return result;
}
