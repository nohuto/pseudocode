/*
 * XREFs of IpGetAllLocalUnicastAddressParameters @ 0x1C003C9E0
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C003C2B8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppGetAllLocalAddressParameters @ 0x1C003CB1C (IppGetAllLocalAddressParameters.c)
 *     IppFillUnicastAddressRw @ 0x1C0056C2C (IppFillUnicastAddressRw.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C007219C (IppGetInterfaceScopeZoneInline.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpGetAllLocalUnicastAddressParameters(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // xmm1_8
  __int64 v7; // r15
  int v8; // ebx
  const IN6_ADDR *v9; // rbp
  __int64 v10; // r14
  unsigned int v11; // r8d
  BOOLEAN v12; // al
  int v13; // ecx
  _QWORD *v14; // rdx
  _QWORD *v15; // rcx
  __int128 v16; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-28h]
  int v18; // [rsp+38h] [rbp-20h]
  __int64 v19; // [rsp+68h] [rbp+10h] BYREF

  result = IppGetAllLocalAddressParameters(a1, 1LL, &v19);
  if ( (int)result < 0 )
    return result;
  v3 = v19;
  if ( a1[5] )
  {
    IppFillUnicastAddressRw(v19, &v16);
    v4 = a1[5];
    v5 = v18;
    v6 = v17;
    *(_OWORD *)v4 = v16;
    *(_QWORD *)(v4 + 16) = v6;
    *(_DWORD *)(v4 + 24) = v5;
  }
  if ( a1[7] )
  {
    v7 = *(_QWORD *)(v3 + 8);
    v19 = 0LL;
    v8 = 0;
    v9 = **(const IN6_ADDR ***)(v3 + 16);
    v10 = *(_QWORD *)(*(_QWORD *)v7 + 120LL);
    v11 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v10 + 168))(v9);
    if ( v11 != 14 )
    {
      if ( *(_WORD *)(v10 + 28) == 23 )
      {
        v12 = IN6_IS_ADDR_LOOPBACK(v9);
        goto LABEL_8;
      }
      if ( v9->u.Byte[0] != 127 )
      {
        v12 = 0;
LABEL_8:
        if ( !v12 )
          v8 = IppGetInterfaceScopeZoneInline(v7, v11) & 0xFFFFFFF;
      }
    }
    v13 = *(_DWORD *)(v3 + 104);
    LODWORD(v19) = v8;
    if ( v13 == 4 && !*(_DWORD *)(*(_QWORD *)(v3 + 8) + 32LL) )
      v13 = 3;
    v14 = (_QWORD *)a1[7];
    HIDWORD(v19) = v13;
    *v14 = v19;
  }
  v15 = (_QWORD *)a1[9];
  if ( v15 )
    *v15 = *(_QWORD *)(v3 + 64);
  IppDereferenceLocalAddress(v3);
  return 0LL;
}
