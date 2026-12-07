/*
 * XREFs of Ipv6SetAllPathParameters
 * Callers:
 *     <none>
 * Callees:
 *     _IppDereferencePath
 *     IppAddOrRemoveBandwidthListeners
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterface
 *     IppFindCompartmentById
 *     IppFindInterfaceByLuid
 *     IppFindInterfaceForThread
 *     IppFindOrCreatePath
 *     IppFlushPaths
 *     IppGetScopeId
 *     IppIsCompartmentAccessibleByThread
 */

__int64 __fastcall Ipv6SetAllPathParameters(__int64 a1)
{
  int v1; // edx
  __int64 v2; // rbp
  __int64 v3; // r15
  _LIST_ENTRY *v4; // r14
  _LIST_ENTRY *v5; // rsi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  __int64 result; // rax
  __int64 v12; // r9
  _LIST_ENTRY *v13; // rbp
  unsigned int v14; // ebx
  _LIST_ENTRY *InterfaceByLuid; // rax
  unsigned int v16; // ecx
  const void *v17; // rdi
  int *v18; // r12
  unsigned int **InterfaceForThread; // rax
  PVOID *AddressOnInterface; // rax
  __int64 Flink; // rdi
  unsigned int ScopeId; // eax
  int v23; // eax
  __int64 v24; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0LL;
  v5 = 0LL;
  v24 = 0LL;
  if ( v1 )
  {
    v7 = v1 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( !v8 )
      {
        if ( *(_DWORD *)(a1 + 24) == 48 && *(_DWORD *)(a1 + 40) == 8 )
        {
          v18 = *(int **)(a1 + 32);
          InterfaceForThread = IppFindInterfaceForThread((__int64)&Ipv6Global, 0LL, 1u, (_QWORD *)(v3 + 8));
          v5 = (_LIST_ENTRY *)InterfaceForThread;
          if ( !InterfaceForThread )
          {
            return (unsigned int)-1073741275;
          }
          if ( *(_DWORD *)v3 && *(_DWORD *)v3 != **InterfaceForThread
            || (AddressOnInterface = IppFindAddressOnInterface(InterfaceForThread, (char *)(v3 + 32)),
                (v4 = (_LIST_ENTRY *)AddressOnInterface) == 0LL)
            || *((_DWORD *)AddressOnInterface + 6) != 1 )
          {
            v14 = -1073741275;
LABEL_35:
            IppDereferenceInterface(v5);
LABEL_36:
            if ( v4 )
            {
              IppDereferenceLocalAddress((__int64)v4);
            }
            return v14;
          }
          Flink = (__int64)v5->Flink;
          ScopeId = IppGetScopeId(v5, v3 + 16);
          v23 = IppFindOrCreatePath(Flink, (void *)(v3 + 16), ScopeId, v5, v4, &v24);
          v2 = v24;
          v14 = v23;
          if ( v23 >= 0 )
          {
            v14 = IppAddOrRemoveBandwidthListeners(v24, v24 + 160, *v18, v18[1]);
          }
        }
        else
        {
          v14 = -1073741811;
        }
        if ( v2 )
        {
          IppDereferencePath(v2);
        }
LABEL_34:
        if ( !v5 )
        {
          goto LABEL_36;
        }
        goto LABEL_35;
      }
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( (unsigned int)(v10 - 2) >= 2 )
          {
            return 3221225485LL;
          }
          return 3221225474LL;
        }
        if ( *(_DWORD *)(a1 + 24) >= 8u )
        {
          result = (__int64)IppFindCompartmentById((__int64)&Ipv6Global, *(_DWORD *)v3);
          v13 = (_LIST_ENTRY *)result;
          if ( !result )
          {
            return result;
          }
          v14 = 0;
          if ( (unsigned __int8)IppIsCompartmentAccessibleByThread((unsigned int *)result, 0LL, 1u, v12) )
          {
            if ( *(_DWORD *)(a1 + 24) < 0x10u
              || (InterfaceByLuid = (_LIST_ENTRY *)IppFindInterfaceByLuid((__int64)&Ipv6Global, (_QWORD *)(v3 + 8)),
                  (v5 = InterfaceByLuid) != 0LL)
              && InterfaceByLuid->Flink == v13 )
            {
              v16 = *(_DWORD *)(a1 + 24);
              v17 = (const void *)(v3 + 16);
              if ( v16 < 0x20 )
              {
                v17 = 0LL;
              }
              if ( v16 < 0x30 || (v4 = (_LIST_ENTRY *)IppFindAddressOnInterface(v5, (char *)(v3 + 32))) != 0LL )
              {
                IppFlushPaths((__int64)v13, v5, v17, v4, 0);
              }
            }
          }
          IppDereferenceCompartment(v13);
          goto LABEL_34;
        }
      }
    }
  }
  return 3221225474LL;
}
