/*
 * XREFs of IpInvalidatePathCachedInformation
 * Callers:
 *     IPSecDeterminePolicyChangeNotification
 * Callees:
 *     _IppDereferencePath
 *     IppCanonicalizeScopeId
 *     IppDereferenceCompartment
 *     IppDereferenceLocalAddress
 *     IppFindAddressInScope
 *     IppFindCompartmentById
 *     IppFindPath
 */

void __fastcall IpInvalidatePathCachedInformation(
        char a1,
        __int64 a2,
        IN6_ADDR *a3,
        unsigned int a4,
        const IN6_ADDR *a5,
        unsigned int a6)
{
  char v6; // dl
  __int64 *v8; // rax
  _QWORD *CompartmentById; // rax
  void *v10; // rbx
  PVOID *AddressInScope; // rax
  __int64 v12; // rdi
  unsigned int v13; // r9d
  __int64 v14; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  unsigned int v16; // [rsp+58h] [rbp+20h] BYREF

  v16 = a4;
  v6 = Ipv6Global;
  if ( !a1 )
  {
    v6 = Ipv4Global;
  }
  v8 = (__int64 *)&Ipv4Global;
  if ( a1 )
  {
    v8 = &Ipv6Global;
  }
  if ( v6 )
  {
    CompartmentById = IppFindCompartmentById((__int64)v8, 0);
    v10 = CompartmentById;
    if ( CompartmentById )
    {
      if ( IppCanonicalizeScopeId((__int64)CompartmentById, a5, (int *)&a6) )
      {
        if ( IppCanonicalizeScopeId((__int64)v10, a3, (int *)&v16) )
        {
          AddressInScope = IppFindAddressInScope((__int64)v10, v16, (char *)a3);
          v12 = (__int64)AddressInScope;
          if ( AddressInScope )
          {
            if ( *((_DWORD *)AddressInScope + 6) == 1 )
            {
              v13 = a6;
              v14 = a6 >> 28;
              if ( ((_DWORD)v14 == 5 || (_DWORD)v14 == 2) && (a6 & 0xFFFFFFF) == 0 )
              {
                v13 = a6 & 0xF0000000 | *((_DWORD *)AddressInScope[1] + v14 + 192) & 0xFFFFFFF;
              }
              Path = IppFindPath(
                       (__int64)v10,
                       0LL,
                       a5,
                       v13,
                       (_LIST_ENTRY *)AddressInScope[1],
                       (_LIST_ENTRY *)AddressInScope);
              if ( Path )
              {
                _InterlockedIncrement((volatile signed __int32 *)&Path[1].Linkage.Flink + 1);
                IppDereferencePath((__int64)Path);
              }
            }
            IppDereferenceLocalAddress(v12);
          }
        }
      }
      IppDereferenceCompartment(v10);
    }
  }
}
