/*
 * XREFs of Ipv4SetAllPathParameters @ 0x1401A4470
 * Callers:
 *     <none>
 * Callees:
 *     IppGetScopeId @ 0x14001A4E0 (IppGetScopeId.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindOrCreatePath @ 0x14005A720 (IppFindOrCreatePath.c)
 *     IppFindInterfaceByLuid @ 0x140060DA0 (IppFindInterfaceByLuid.c)
 *     IppFindInterfaceForThread @ 0x140088C10 (IppFindInterfaceForThread.c)
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     IppFindAddressOnInterface @ 0x140090730 (IppFindAddressOnInterface.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x14009C620 (IppAddOrRemoveBandwidthListeners.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1400B74B0 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppFlushPaths @ 0x14018B910 (IppFlushPaths.c)
 */

__int64 __fastcall Ipv4SetAllPathParameters(__int64 a1)
{
  int v1; // edx
  char *v2; // rbp
  __int64 v3; // r15
  _LIST_ENTRY *v4; // r14
  _LIST_ENTRY *v5; // rsi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  __int64 result; // rax
  _LIST_ENTRY *v12; // rbp
  unsigned int v13; // ebx
  _LIST_ENTRY *InterfaceByLuid; // rax
  unsigned int v15; // ecx
  const void *v16; // rdi
  int *v17; // r12
  unsigned int **InterfaceForThread; // rax
  __int64 AddressOnInterface; // rax
  __int64 Flink; // rdi
  unsigned int ScopeId; // eax
  int v22; // eax
  char *v23; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0LL;
  v5 = 0LL;
  v23 = 0LL;
  if ( v1 )
  {
    v7 = v1 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( !v8 )
      {
        if ( *(_DWORD *)(a1 + 24) == 24 && *(_DWORD *)(a1 + 40) == 8 )
        {
          v17 = *(int **)(a1 + 32);
          InterfaceForThread = IppFindInterfaceForThread((__int64)&Ipv4Global, 0LL, 1u, (_QWORD *)(v3 + 8));
          v5 = (_LIST_ENTRY *)InterfaceForThread;
          if ( !InterfaceForThread )
            return (unsigned int)-1073741275;
          if ( *(_DWORD *)v3 && *(_DWORD *)v3 != **InterfaceForThread
            || (AddressOnInterface = IppFindAddressOnInterface((__int64)InterfaceForThread, v3 + 20),
                (v4 = (_LIST_ENTRY *)AddressOnInterface) == 0LL)
            || *(_DWORD *)(AddressOnInterface + 24) != 1 )
          {
            v13 = -1073741275;
LABEL_35:
            IppDereferenceInterface(v5);
LABEL_36:
            if ( v4 )
              IppDereferenceLocalAddress((__int64)v4);
            return v13;
          }
          Flink = (__int64)v5->Flink;
          ScopeId = IppGetScopeId(v5, v3 + 16);
          v22 = IppFindOrCreatePath(Flink, (void *)(v3 + 16), ScopeId, (__int64)v5, v4, &v23);
          v2 = v23;
          v13 = v22;
          if ( v22 >= 0 )
            v13 = IppAddOrRemoveBandwidthListeners((__int64)v23, (__int64)(v23 + 160), *v17, v17[1]);
        }
        else
        {
          v13 = -1073741811;
        }
        if ( v2 )
          IppDereferencePath((__int64)v2);
LABEL_34:
        if ( !v5 )
          goto LABEL_36;
        goto LABEL_35;
      }
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( (unsigned int)(v10 - 2) >= 2 )
            return 3221225485LL;
          return 3221225474LL;
        }
        if ( *(_DWORD *)(a1 + 24) >= 8u )
        {
          result = (__int64)IppFindCompartmentById((__int64)&Ipv4Global, *(_DWORD *)v3);
          v12 = (_LIST_ENTRY *)result;
          if ( !result )
            return result;
          v13 = 0;
          if ( (unsigned __int8)IppIsCompartmentAccessibleByThread((unsigned int *)result, 0LL, 1u) )
          {
            if ( *(_DWORD *)(a1 + 24) < 0x10u
              || (InterfaceByLuid = (_LIST_ENTRY *)IppFindInterfaceByLuid((__int64)&Ipv4Global, (_QWORD *)(v3 + 8)),
                  (v5 = InterfaceByLuid) != 0LL)
              && InterfaceByLuid->Flink == v12 )
            {
              v15 = *(_DWORD *)(a1 + 24);
              v16 = (const void *)(v3 + 16);
              if ( v15 < 0x14 )
                v16 = 0LL;
              if ( v15 < 0x18 || (v4 = (_LIST_ENTRY *)IppFindAddressOnInterface((__int64)v5, v3 + 20)) != 0LL )
                IppFlushPaths((__int64)v12, v5, v16, v4, 0);
            }
          }
          IppDereferenceCompartment(v12);
          goto LABEL_34;
        }
      }
    }
  }
  return 3221225474LL;
}
