/*
 * XREFs of IppGetAllLocalAddressParameters
 * Callers:
 *     IpGetAllLocalAnycastAddressParameters
 *     IpGetAllLocalMulticastAddressParameters
 *     IpGetAllLocalUnicastAddressParameters
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterfaceEx
 *     IppFindInterfaceForThread
 *     IppGetAddressSet
 *     IppGetNextAddress
 *     IppGetNextInterfaceForThread
 *     IppGetThreadCompartmentInfo
 *     memmove
 *     memset
 */

__int64 __fastcall IppGetAllLocalAddressParameters(__int64 a1, int a2, PVOID **a3)
{
  _QWORD *v3; // rsi
  __int64 v7; // r14
  int v8; // ecx
  unsigned int **v9; // rax
  unsigned int **v10; // rbp
  PVOID *AddressOnInterface; // rax
  PVOID *v12; // rdi
  int v13; // ebx
  int v15; // ecx
  int v16; // ebx
  unsigned int **InterfaceForThread; // rax
  unsigned int **v18; // rdi
  unsigned int **NextInterfaceForThread; // rax
  PVOID **v20; // rax
  int NextAddress; // eax
  PVOID **AddressSet; // rax
  PVOID *v23; // [rsp+20h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE v24; // [rsp+28h] [rbp-60h] BYREF

  v3 = *(_QWORD **)(a1 + 16);
  v23 = 0LL;
  memset(&v24, 0, sizeof(v24));
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  IppGetThreadCompartmentInfo(v7, (__int64)&v24);
  v8 = *(_DWORD *)(a1 + 32);
  if ( v8 )
  {
    v15 = v8 - 1;
    if ( v15 )
    {
      if ( v15 != 1 )
      {
        return 3221225485LL;
      }
    }
    else
    {
      memset(v3, 0, *(unsigned int *)(a1 + 24));
    }
    v16 = -1073741275;
    InterfaceForThread = IppFindInterfaceForThread(v7, &v24, 0, v3);
    v18 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      AddressSet = (PVOID **)IppGetAddressSet((__int64)InterfaceForThread, a2);
      NextAddress = IppGetNextAddress((volatile signed __int32 *)v18, v3 + 1, AddressSet, &v23);
      goto LABEL_23;
    }
    while ( v16 < 0 )
    {
      NextInterfaceForThread = (unsigned int **)IppGetNextInterfaceForThread(v7, &v24, v3);
      v18 = NextInterfaceForThread;
      if ( !NextInterfaceForThread )
      {
        return (unsigned int)-2147483622;
      }
      v20 = (PVOID **)IppGetAddressSet((__int64)NextInterfaceForThread, a2);
      NextAddress = IppGetNextAddress((volatile signed __int32 *)v18, 0LL, v20, &v23);
      *v3 = v18[2];
LABEL_23:
      v16 = NextAddress;
      IppDereferenceInterface(v18);
    }
    v12 = v23;
  }
  else
  {
    v9 = IppFindInterfaceForThread(v7, &v24, 1u, v3);
    v10 = v9;
    if ( !v9 )
    {
      return 3221226021LL;
    }
    AddressOnInterface = IppFindAddressOnInterfaceEx(v9, (char *)v3 + 8);
    v12 = AddressOnInterface;
    if ( AddressOnInterface )
    {
      if ( *((_DWORD *)AddressOnInterface + 6) == a2 )
      {
        v13 = 0;
      }
      else
      {
        v13 = -1073741275;
        IppDereferenceLocalAddress((__int64)AddressOnInterface);
        v12 = 0LL;
      }
    }
    else
    {
      v13 = -1073741275;
    }
    IppDereferenceInterface(v10);
    if ( v13 < 0 )
    {
      return (unsigned int)v13;
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
  {
    *v3 = *((_QWORD *)v12[1] + 2);
    memmove(v3 + 1, *(const void **)v12[2], *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL));
  }
  *a3 = v12;
  return 0LL;
}
