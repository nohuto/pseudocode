/*
 * XREFs of Ipv4GetAllPathParameters @ 0x1401A4310
 * Callers:
 *     <none>
 * Callees:
 *     IppGetScopeId @ 0x14001A4E0 (IppGetScopeId.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindInterfaceForThread @ 0x140088C10 (IppFindInterfaceForThread.c)
 *     IppFindAddressOnInterface @ 0x140090730 (IppFindAddressOnInterface.c)
 *     IppFindPath @ 0x14009CB20 (IppFindPath.c)
 *     IppFillPathRod @ 0x14018B720 (IppFillPathRod.c)
 */

__int64 __fastcall Ipv4GetAllPathParameters(__int64 a1)
{
  int v1; // edx
  __int64 v4; // rbx
  unsigned int **InterfaceForThread; // rax
  unsigned int **v6; // r14
  int v7; // ebx
  unsigned int *v8; // r12
  __int64 *Path; // rbp
  __int64 AddressOnInterface; // rax
  _LIST_ENTRY *v11; // r15
  int v12; // edi
  unsigned int ScopeId; // eax
  __int64 v14; // r8
  _DWORD *v15; // rcx

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) < 2 )
      return 3221225474LL;
    else
      return 3221225485LL;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 16);
    InterfaceForThread = IppFindInterfaceForThread((__int64)&Ipv4Global, 0LL, 1u, (_QWORD *)(v4 + 8));
    v6 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      v8 = *InterfaceForThread;
      Path = 0LL;
      if ( (!*(_DWORD *)v4 || *(_DWORD *)v4 == *v8)
        && (AddressOnInterface = IppFindAddressOnInterface((__int64)InterfaceForThread, v4 + 20),
            (v11 = (_LIST_ENTRY *)AddressOnInterface) != 0LL) )
      {
        if ( *(_DWORD *)(AddressOnInterface + 24) == 1 )
        {
          v12 = 0;
          ScopeId = IppGetScopeId(v6, v4 + 16);
          Path = (__int64 *)IppFindPath((__int64)v8, 0LL, (const void *)(v4 + 16), ScopeId, (_LIST_ENTRY *)v6, v11);
          if ( !Path )
            v12 = -1073741275;
          v7 = v12;
        }
        else
        {
          v7 = -1073741275;
        }
        IppDereferenceLocalAddress((__int64)v11);
      }
      else
      {
        v7 = -1073741275;
      }
      IppDereferenceInterface(v6);
      if ( v7 >= 0 )
      {
        v14 = *(_QWORD *)(a1 + 56);
        if ( v14 )
          IppFillPathRod(*((unsigned __int16 *)off_14021D9B0 + 3), Path, v14);
        v15 = *(_DWORD **)(a1 + 40);
        if ( v15 )
        {
          v15[1] = Path[22] != 0;
          *v15 = Path[21] != 0;
        }
        *(_DWORD *)(a1 + 80) = 0;
        IppDereferencePath((__int64)Path);
      }
    }
    else
    {
      return (unsigned int)-1073741275;
    }
    return (unsigned int)v7;
  }
}
