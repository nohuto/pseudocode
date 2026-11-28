/*
 * XREFs of IppGetAllLocalAddressParameters @ 0x14008917C
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1400890C0 (IpGetAllLocalUnicastAddressParameters.c)
 *     IpGetAllLocalAnycastAddressParameters @ 0x14018DF50 (IpGetAllLocalAnycastAddressParameters.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x14018DF90 (IpGetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppGetNextAddress @ 0x140085F04 (IppGetNextAddress.c)
 *     IppGetNextInterfaceForThread @ 0x140088460 (IppGetNextInterfaceForThread.c)
 *     IppFindInterfaceForThread @ 0x140088C10 (IppFindInterfaceForThread.c)
 *     IppGetThreadCompartmentInfo @ 0x14008A1E0 (IppGetThreadCompartmentInfo.c)
 *     IppFindAddressOnInterfaceEx @ 0x140090770 (IppFindAddressOnInterfaceEx.c)
 *     IppGetAddressSet @ 0x140097FB0 (IppGetAddressSet.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppGetAllLocalAddressParameters(__int64 a1, unsigned int a2, __int64 *a3)
{
  _QWORD *v3; // rsi
  __int64 v7; // r14
  int v8; // ecx
  unsigned int **v9; // rax
  unsigned int **v10; // rbp
  __int64 AddressOnInterface; // rax
  __int64 v12; // rdi
  int v13; // ebx
  int v15; // ecx
  int v16; // ebx
  unsigned int **InterfaceForThread; // rax
  unsigned int **v18; // rdi
  unsigned int **NextInterfaceForThread; // rax
  __int64 v20; // rax
  int NextAddress; // eax
  __int64 AddressSet; // rax
  __int64 v23; // [rsp+20h] [rbp-68h] BYREF
  __int128 v24; // [rsp+28h] [rbp-60h] BYREF
  __int64 v25; // [rsp+38h] [rbp-50h]

  v3 = *(_QWORD **)(a1 + 16);
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  IppGetThreadCompartmentInfo(v7, &v24);
  v8 = *(_DWORD *)(a1 + 32);
  if ( v8 )
  {
    v15 = v8 - 1;
    if ( v15 )
    {
      if ( v15 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v3, 0, *(unsigned int *)(a1 + 24));
    }
    v16 = -1073741275;
    InterfaceForThread = IppFindInterfaceForThread(v7, (__int64)&v24, 0, v3);
    v18 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      AddressSet = IppGetAddressSet(InterfaceForThread, a2);
      NextAddress = IppGetNextAddress((volatile signed __int32 *)v18, v3 + 1, AddressSet, &v23);
      goto LABEL_23;
    }
    while ( v16 < 0 )
    {
      NextInterfaceForThread = (unsigned int **)IppGetNextInterfaceForThread(v7, &v24, v3);
      v18 = NextInterfaceForThread;
      if ( !NextInterfaceForThread )
        return (unsigned int)-2147483622;
      v20 = IppGetAddressSet(NextInterfaceForThread, a2);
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
    v9 = IppFindInterfaceForThread(v7, (__int64)&v24, 1u, v3);
    v10 = v9;
    if ( !v9 )
      return 3221226021LL;
    AddressOnInterface = IppFindAddressOnInterfaceEx(v9, v3 + 1);
    v12 = AddressOnInterface;
    if ( AddressOnInterface )
    {
      if ( *(_DWORD *)(AddressOnInterface + 24) == a2 )
      {
        v13 = 0;
      }
      else
      {
        v13 = -1073741275;
        IppDereferenceLocalAddress(AddressOnInterface);
        v12 = 0LL;
      }
    }
    else
    {
      v13 = -1073741275;
    }
    IppDereferenceInterface(v10);
    if ( v13 < 0 )
      return (unsigned int)v13;
  }
  if ( *(_DWORD *)(a1 + 32) )
  {
    *v3 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 16LL);
    memmove(v3 + 1, **(const void ***)(v12 + 16), *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL));
  }
  *a3 = v12;
  return 0LL;
}
