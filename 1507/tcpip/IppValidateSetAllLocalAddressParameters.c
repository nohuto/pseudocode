/*
 * XREFs of IppValidateSetAllLocalAddressParameters @ 0x1C00831B4
 * Callers:
 *     IppSetAllLocalAddressParameters @ 0x1C008AC00 (IppSetAllLocalAddressParameters.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C003C2B8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x1C0082EF4 (IppGetScopeId.c)
 *     IppFindAddressInScopeEx @ 0x1C008345C (IppFindAddressInScopeEx.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0083558 (IppFindAddressOnInterfaceEx.c)
 *     IppCreateLocalAddress @ 0x1C0084EB8 (IppCreateLocalAddress.c)
 *     IppFindInterfaceByLuid @ 0x1C0086D08 (IppFindInterfaceByLuid.c)
 *     CreateBroadcastAddress @ 0x1C008B910 (CreateBroadcastAddress.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppValidateSetAllLocalAddressParameters(__int64 a1, int a2)
{
  _DWORD *v2; // rdi
  __int64 v3; // r14
  unsigned int v4; // ebx
  __int64 v7; // r15
  const IN6_ADDR *v8; // rbp
  int v9; // edx
  int v10; // r8d
  unsigned __int8 v11; // r9
  __int64 InterfaceByLuid; // rax
  _BYTE *v13; // r14
  __int64 AddressOnInterface; // rax
  int v15; // r9d
  __int64 LocalAddress; // rcx
  __int64 v17; // rax
  unsigned int ScopeId; // eax
  __int64 v19; // r10
  unsigned int v20; // r9d
  BOOLEAN v21; // al
  __int64 AddressInScope; // rax
  unsigned __int8 v23; // al
  int v24; // edx
  int v25; // ecx
  int v26; // ecx
  unsigned __int8 v28; // cl
  unsigned int v29; // r12d
  char Buf2; // [rsp+80h] [rbp+8h] BYREF

  v2 = &IpDefaultLocalUnicastAddressRw;
  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v8 = (const IN6_ADDR *)(v3 + 8);
  if ( (*(unsigned int (__fastcall **)(__int64))(v7 + 176))(v3 + 8) != 1 )
    return 3221225485LL;
  if ( a2 == 1 && *(_DWORD *)(a1 + 40) )
  {
    v2 = *(_DWORD **)(a1 + 32);
    if ( v2[1] < *v2 )
      return 3221225485LL;
    v9 = v2[2];
    v10 = v2[3];
    if ( (v9 != 16) != (v10 != 16) )
      return 3221225485LL;
    if ( v9 > 16 )
      return 3221225485LL;
    if ( v10 > 16 )
      return 3221225485LL;
    v11 = *((_BYTE *)v2 + 16);
    if ( v11 != 0xFF && v11 > 8 * *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL) )
      return 3221225485LL;
    if ( v9 == 4 && v10 == 5 )
      return 3221225485LL;
  }
  InterfaceByLuid = IppFindInterfaceByLuid(v7, v3);
  v13 = (_BYTE *)InterfaceByLuid;
  if ( InterfaceByLuid )
  {
    AddressOnInterface = IppFindAddressOnInterfaceEx(InterfaceByLuid, v8);
    LocalAddress = AddressOnInterface;
    if ( AddressOnInterface )
    {
      if ( *(_DWORD *)(a1 + 48) != 1 && *(_DWORD *)(AddressOnInterface + 24) == a2 )
      {
        if ( (*(_BYTE *)(AddressOnInterface + 56) & 0x40) != 0 )
        {
          v4 = -1073741790;
          goto LABEL_26;
        }
LABEL_25:
        *(_QWORD *)(a1 + 56) = LocalAddress;
LABEL_26:
        IppDereferenceInterface(v13);
        return v4;
      }
LABEL_45:
      IppDereferenceLocalAddress(LocalAddress);
      v4 = -1073741270;
      goto LABEL_26;
    }
    if ( (unsigned int)(*(_DWORD *)(a1 + 48) - 1) > 1 )
      goto LABEL_46;
    if ( a2 == 1 )
    {
      v17 = *(_QWORD *)(v7 + 16);
      if ( *(_WORD *)(v17 + 4) == 2 )
      {
        v28 = *((_BYTE *)v2 + 16);
        if ( v28 != 0xFF )
        {
          v29 = *(unsigned __int16 *)(v17 + 6);
          if ( v28 != 8 * v29 )
          {
            LOBYTE(v15) = v13[393] >> 7;
            CreateBroadcastAddress((_DWORD)v8, v28, 4, v15, (__int64)&Buf2);
            if ( !memcmp(v8, &Buf2, v29) )
              goto LABEL_46;
          }
        }
      }
    }
    ScopeId = IppGetScopeId(v13, (__int64)v8);
    v19 = *(_QWORD *)v13;
    v20 = ScopeId;
    if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)v13 + 120LL) + 28LL) == 23 )
    {
      v21 = IN6_IS_ADDR_LOOPBACK(v8);
    }
    else
    {
      if ( v8->u.Byte[0] == 127 )
        goto LABEL_47;
      v21 = 0;
    }
    if ( !v21 )
    {
LABEL_19:
      AddressInScope = IppFindAddressInScopeEx(v19, v20, v8);
      if ( !AddressInScope )
      {
        v23 = *((_BYTE *)v2 + 16);
        if ( v23 == 0xFF )
          v24 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
        else
          v24 = v23;
        v25 = v2[2];
        if ( v25 == 16 )
          LOBYTE(v26) = 17;
        else
          v26 = v2[3] | (16 * v25);
        LocalAddress = IppCreateLocalAddress(v7, (_DWORD)v8, a2, (_DWORD)v13, v26, *v2, v2[1], v24, 0LL, 1);
        if ( !LocalAddress )
        {
          v4 = -1073741670;
          goto LABEL_26;
        }
        goto LABEL_25;
      }
      LocalAddress = AddressInScope;
      goto LABEL_45;
    }
LABEL_47:
    if ( (v20 & 0xFFFFFFF) != *(_DWORD *)(v19 + 12) )
    {
LABEL_46:
      v4 = -1073741811;
      goto LABEL_26;
    }
    goto LABEL_19;
  }
  return 3221226021LL;
}
