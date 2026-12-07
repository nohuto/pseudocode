/*
 * XREFs of IppValidateSetAllLocalAddressParameters
 * Callers:
 *     IppSetAllLocalAddressParameters
 * Callees:
 *     _guard_dispatch_icall
 *     CreateBroadcastAddress
 *     INET_IS_ADDR_LOOPBACK
 *     IppCreateLocalAddress
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppFindAddressInScopeEx
 *     IppFindAddressOnInterfaceEx
 *     IppFindInterfaceForThread
 *     IppGetScopeId
 *     memcmp
 */

__int64 __fastcall IppValidateSetAllLocalAddressParameters(__int64 a1, int a2, unsigned int **InterfaceForThread)
{
  char *v6; // r15
  __int64 v7; // rbp
  void *v8; // r14
  unsigned __int8 *v9; // rbx
  int v10; // r8d
  int v11; // edx
  unsigned int v12; // r9d
  char v13; // r13
  _DWORD *AddressOnInterface; // rax
  int v15; // ecx
  unsigned int v16; // ebx
  __int64 v18; // rax
  unsigned int v19; // r9d
  __int64 v20; // r10
  char v21; // r8
  int v22; // edx
  int v23; // ecx
  int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // r15d
  int Buf2; // [rsp+B0h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 48) == 4 )
  {
    return 3221225485LL;
  }
  v6 = *(char **)(a1 + 16);
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  *(_QWORD *)(a1 + 56) = 0LL;
  v8 = v6 + 8;
  if ( (*(unsigned int (__fastcall **)(_QWORD *))(v7 + 176))((_QWORD *)v6 + 1) != 1 )
  {
    return 3221225485LL;
  }
  v9 = (unsigned __int8 *)&IpDefaultLocalUnicastAddressRw;
  if ( a2 == 1 && *(_DWORD *)(a1 + 40) )
  {
    v9 = *(unsigned __int8 **)(a1 + 32);
    if ( *((_DWORD *)v9 + 1) < *(_DWORD *)v9 )
    {
      return 3221225485LL;
    }
    v10 = *((_DWORD *)v9 + 3);
    v11 = *((_DWORD *)v9 + 2);
    if ( (v11 != 16) != (v10 != 16) )
    {
      return 3221225485LL;
    }
    if ( v11 > 16 )
    {
      return 3221225485LL;
    }
    if ( v10 > 16 )
    {
      return 3221225485LL;
    }
    v12 = v9[16];
    if ( (_BYTE)v12 != 0xFF && v12 > 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL) )
    {
      return 3221225485LL;
    }
    if ( v11 == 4 && v10 == 5 )
    {
      return 3221225485LL;
    }
  }
  if ( InterfaceForThread )
  {
    v13 = 0;
  }
  else
  {
    InterfaceForThread = IppFindInterfaceForThread(v7, 0LL, 1u, v6);
    if ( !InterfaceForThread )
    {
      return 3221226021LL;
    }
    v13 = 1;
  }
  AddressOnInterface = IppFindAddressOnInterfaceEx(InterfaceForThread, v6 + 8);
  v15 = *(_DWORD *)(a1 + 48);
  if ( !AddressOnInterface )
  {
    if ( (unsigned int)(v15 - 1) > 1
      || (Buf2 = 0, a2 == 1)
      && (v18 = *(_QWORD *)(v7 + 16), *(_WORD *)(v18 + 4) == 2)
      && (v25 = v9[16], (_BYTE)v25 != 0xFF)
      && (v26 = *(unsigned __int16 *)(v18 + 6), v25 != 8 * v26)
      && (CreateBroadcastAddress((__int64)v8, v25, 4u, *((_BYTE *)InterfaceForThread + 393) >> 7, (__int64)&Buf2),
          !memcmp(v8, &Buf2, v26))
      || (IppGetScopeId(InterfaceForThread, (__int64)v8),
          INET_IS_ADDR_LOOPBACK(*(_WORD *)(*((_QWORD *)*InterfaceForThread + 5) + 28LL), v8))
      && (v19 & 0xFFFFFFF) != *(_DWORD *)(v20 + 28) )
    {
      v16 = -1073741811;
      goto LABEL_20;
    }
    AddressOnInterface = IppFindAddressInScopeEx(v20, v19, (char *)v8);
    if ( !AddressOnInterface )
    {
      v21 = 0;
      if ( v9[25] != 0xFF )
      {
        v21 = v9[25];
      }
      if ( v9[16] == 0xFF )
      {
        v22 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
      }
      else
      {
        v22 = v9[16];
      }
      v23 = *((_DWORD *)v9 + 2);
      if ( v23 == 16 )
      {
        LOBYTE(v24) = 17;
      }
      else
      {
        v24 = *((_DWORD *)v9 + 3) | (16 * v23);
      }
      AddressOnInterface = IppCreateLocalAddress(
                             v7,
                             v8,
                             a2,
                             (volatile signed __int64 *)InterfaceForThread,
                             v24,
                             *(_DWORD *)v9,
                             *((_DWORD *)v9 + 1),
                             v22,
                             0LL,
                             1,
                             v21);
      if ( !AddressOnInterface )
      {
        v16 = -1073741670;
        goto LABEL_20;
      }
      goto LABEL_19;
    }
LABEL_24:
    IppDereferenceLocalAddress((__int64)AddressOnInterface);
    v16 = -1073741270;
    goto LABEL_20;
  }
  if ( v15 == 1 || AddressOnInterface[6] != a2 )
  {
    goto LABEL_24;
  }
  if ( (AddressOnInterface[14] & 0x40) != 0 )
  {
    v16 = -1073741790;
    goto LABEL_20;
  }
LABEL_19:
  v16 = 0;
  *(_QWORD *)(a1 + 56) = AddressOnInterface;
LABEL_20:
  if ( v13 )
  {
    IppDereferenceInterface(InterfaceForThread);
  }
  return v16;
}
