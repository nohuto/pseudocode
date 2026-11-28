/*
 * XREFs of IppValidateSetAllLocalAddressParameters @ 0x1400950C0
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x14009536C (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     IppGetScopeId @ 0x14001A4E0 (IppGetScopeId.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindInterfaceForThread @ 0x140088C10 (IppFindInterfaceForThread.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x14008CD60 (INET_IS_ADDR_LOOPBACK.c)
 *     IppCreateLocalAddress @ 0x14008DE3C (IppCreateLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x14008E4F0 (IppFindAddressInScopeEx.c)
 *     IppFindAddressOnInterfaceEx @ 0x140090770 (IppFindAddressOnInterfaceEx.c)
 *     CreateBroadcastAddress @ 0x140129A58 (CreateBroadcastAddress.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall IppValidateSetAllLocalAddressParameters(
        __int64 a1,
        unsigned int a2,
        unsigned int **InterfaceForThread)
{
  char *v6; // r15
  __int64 v7; // rbp
  void *v8; // r14
  unsigned __int8 *v9; // rbx
  int v10; // r8d
  int v11; // edx
  unsigned int v12; // r9d
  char v13; // r13
  __int64 AddressOnInterface; // rax
  int v15; // r9d
  int v16; // ecx
  unsigned int v17; // ebx
  __int64 v19; // rax
  unsigned int v20; // r9d
  __int64 v21; // r10
  char v22; // r8
  int v23; // edx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  unsigned int v27; // r15d
  int Buf2; // [rsp+B0h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225485LL;
  v6 = *(char **)(a1 + 16);
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  *(_QWORD *)(a1 + 56) = 0LL;
  v8 = v6 + 8;
  if ( (*(unsigned int (__fastcall **)(_QWORD *))(v7 + 176))((_QWORD *)v6 + 1) != 1 )
    return 3221225485LL;
  v9 = (unsigned __int8 *)&IpDefaultLocalUnicastAddressRw;
  if ( a2 == 1 && *(_DWORD *)(a1 + 40) )
  {
    v9 = *(unsigned __int8 **)(a1 + 32);
    if ( *((_DWORD *)v9 + 1) < *(_DWORD *)v9 )
      return 3221225485LL;
    v10 = *((_DWORD *)v9 + 3);
    v11 = *((_DWORD *)v9 + 2);
    if ( (v11 != 16) != (v10 != 16) )
      return 3221225485LL;
    if ( v11 > 16 )
      return 3221225485LL;
    if ( v10 > 16 )
      return 3221225485LL;
    v12 = v9[16];
    if ( (_BYTE)v12 != 0xFF && v12 > 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL) )
      return 3221225485LL;
    if ( v11 == 4 && v10 == 5 )
      return 3221225485LL;
  }
  if ( InterfaceForThread )
  {
    v13 = 0;
  }
  else
  {
    InterfaceForThread = IppFindInterfaceForThread(v7, 0LL, 1u, v6);
    if ( !InterfaceForThread )
      return 3221226021LL;
    v13 = 1;
  }
  AddressOnInterface = (__int64)IppFindAddressOnInterfaceEx(InterfaceForThread, v6 + 8);
  v16 = *(_DWORD *)(a1 + 48);
  if ( !AddressOnInterface )
  {
    if ( (unsigned int)(v16 - 1) > 1
      || (Buf2 = 0, a2 == 1)
      && (v19 = *(_QWORD *)(v7 + 16), *(_WORD *)(v19 + 4) == 2)
      && (v26 = v9[16], (_BYTE)v26 != 0xFF)
      && (v27 = *(unsigned __int16 *)(v19 + 6), v26 != 8 * v27)
      && (LOBYTE(v15) = *((_BYTE *)InterfaceForThread + 393) >> 7,
          CreateBroadcastAddress((_DWORD)v8, v26, 4, v15, (__int64)&Buf2),
          !memcmp(v8, &Buf2, v27))
      || (IppGetScopeId(InterfaceForThread, (__int64)v8),
          INET_IS_ADDR_LOOPBACK(*(_WORD *)(*((_QWORD *)*InterfaceForThread + 5) + 28LL), (__int64)v8))
      && (v20 & 0xFFFFFFF) != *(_DWORD *)(v21 + 28) )
    {
      v17 = -1073741811;
      goto LABEL_20;
    }
    AddressOnInterface = IppFindAddressInScopeEx(v21, v20, (char *)v8);
    if ( !AddressOnInterface )
    {
      v22 = 0;
      if ( v9[25] != 0xFF )
        v22 = v9[25];
      if ( v9[16] == 0xFF )
        v23 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
      else
        v23 = v9[16];
      v24 = *((_DWORD *)v9 + 2);
      if ( v24 == 16 )
        LOBYTE(v25) = 17;
      else
        v25 = *((_DWORD *)v9 + 3) | (16 * v24);
      AddressOnInterface = (__int64)IppCreateLocalAddress(
                                      v7,
                                      v8,
                                      a2,
                                      (int *)InterfaceForThread,
                                      v25,
                                      *(_DWORD *)v9,
                                      *((_DWORD *)v9 + 1),
                                      v23,
                                      0LL,
                                      1,
                                      v22);
      if ( !AddressOnInterface )
      {
        v17 = -1073741670;
        goto LABEL_20;
      }
      goto LABEL_19;
    }
LABEL_24:
    IppDereferenceLocalAddress(AddressOnInterface);
    v17 = -1073741270;
    goto LABEL_20;
  }
  if ( v16 == 1 || *(_DWORD *)(AddressOnInterface + 24) != a2 )
    goto LABEL_24;
  if ( (*(_BYTE *)(AddressOnInterface + 56) & 0x40) != 0 )
  {
    v17 = -1073741790;
    goto LABEL_20;
  }
LABEL_19:
  v17 = 0;
  *(_QWORD *)(a1 + 56) = AddressOnInterface;
LABEL_20:
  if ( v13 )
    IppDereferenceInterface(InterfaceForThread);
  return v17;
}
