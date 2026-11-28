/*
 * XREFs of IpFlcReturnNetworkAddressList @ 0x140131790
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppGetNextAddress @ 0x140085F04 (IppGetNextAddress.c)
 *     IppGetAddressSet @ 0x140097FB0 (IppGetAddressSet.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IpFlcReturnNetworkAddressList(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  volatile signed __int32 *v3; // r12
  _WORD *Pool2; // rdi
  int v5; // edx
  int NextAddress; // ebx
  unsigned int v7; // esi
  int v8; // r8d
  __int64 AddressSet; // r13
  __int64 v10; // rax
  __int16 v11; // r15
  int v12; // eax
  __int64 v13; // r14
  __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v17; // ebp
  int v18; // esi
  __int64 v19; // rbx
  __int64 v20; // rax
  unsigned int v21; // ebx
  int v22; // eax
  unsigned __int16 v24; // [rsp+20h] [rbp-78h]
  __int64 v25; // [rsp+28h] [rbp-70h] BYREF
  int v26; // [rsp+30h] [rbp-68h]
  unsigned int v27; // [rsp+34h] [rbp-64h]
  _DWORD *v28; // [rsp+38h] [rbp-60h]
  _QWORD *v29; // [rsp+40h] [rbp-58h]
  __int128 v30; // [rsp+48h] [rbp-50h] BYREF

  v3 = *(volatile signed __int32 **)a1;
  Pool2 = 0LL;
  v28 = a3;
  v29 = a2;
  v5 = *(_DWORD *)(a1 + 8);
  NextAddress = 261;
  v25 = 0LL;
  v30 = 0LL;
  v7 = 0;
  AddressSet = IppGetAddressSet((__int64)v3, v5);
  v10 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v11 = *(_WORD *)(v10 + 28);
  v24 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 6LL);
  v12 = 20;
  if ( v11 != 2 )
    v12 = 32;
  v26 = v12;
  while ( 1 )
  {
    if ( NextAddress != v8 )
      goto LABEL_29;
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0x614E4C4Eu);
      Pool2 = 0LL;
    }
    v13 = *(unsigned int *)(AddressSet + 16);
    v14 = 20LL;
    v7 = -1;
    if ( v11 != 2 )
      v14 = 32LL;
    v15 = v13 * v14;
    if ( v15 > 0xFFFFFFFF )
      goto LABEL_35;
    if ( (unsigned int)v15 < 0xFFFFFFFA )
      v7 = v15 + 6;
    v27 = v7;
    if ( (unsigned int)v15 >= 0xFFFFFFFA )
    {
LABEL_35:
      v21 = -1073741675;
      goto LABEL_32;
    }
    Pool2 = (_WORD *)ExAllocatePool2(64LL, v7, 1632521294LL);
    if ( !Pool2 )
      break;
    v17 = 0;
    Pool2[2] = (v11 != 2) + 2;
    NextAddress = IppGetNextAddress(v3, 0LL, AddressSet, &v25);
    if ( !NextAddress )
    {
      v18 = v26;
      do
      {
        if ( v17 >= (unsigned int)v13 )
          break;
        v19 = v25;
        v20 = v18 * v17;
        if ( v11 == 2 )
        {
          *(_DWORD *)((char *)Pool2 + v20 + 6) = 131088;
          *(_DWORD *)((char *)Pool2 + v20 + 14) = ***(_DWORD ***)(v19 + 16);
        }
        else
        {
          *(_DWORD *)((char *)Pool2 + v20 + 6) = 196636;
          *(_OWORD *)((char *)Pool2 + v20 + 18) = *(_OWORD *)**(_QWORD **)(v19 + 16);
          *(_DWORD *)((char *)Pool2 + v20 + 34) = *(_DWORD *)(*(_QWORD *)(v19 + 16) + 8LL);
        }
        memmove(&v30, **(const void ***)(v19 + 16), v24);
        IppDereferenceLocalAddress(v19);
        ++*(_DWORD *)Pool2;
        ++v17;
        NextAddress = IppGetNextAddress(v3, &v30, AddressSet, &v25);
      }
      while ( !NextAddress );
      v7 = v27;
    }
    v8 = 261;
    if ( v17 == (_DWORD)v13 && NextAddress >= 0 )
      NextAddress = 261;
  }
  if ( byte_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v16,
      L"Network address list for FL provider (IPNG)");
    v21 = -1073741670;
    goto LABEL_34;
  }
  NextAddress = -1073741670;
LABEL_29:
  v22 = 0;
  if ( NextAddress != -2147483622 )
    v22 = NextAddress;
  v21 = v22;
  if ( v22 < 0 )
  {
LABEL_32:
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0x614E4C4Eu);
      Pool2 = 0LL;
    }
  }
LABEL_34:
  *v28 = Pool2 != 0LL ? v7 : 0;
  *v29 = Pool2;
  return v21;
}
