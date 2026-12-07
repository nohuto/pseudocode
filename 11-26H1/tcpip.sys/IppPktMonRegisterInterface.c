/*
 * XREFs of IppPktMonRegisterInterface
 * Callers:
 *     IppCreateInterface
 *     IppPktMonRegisterProtocol
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceLocalAddress
 *     IppGetNextAddress
 *     memmove
 *     memset
 *     PktMonClientComponentRegisterEx
 *     PktMonClientComponentUnregister
 *     PktMonClientSetCompProperty
 */

__int64 __fastcall IppPktMonRegisterInterface(_QWORD *a1)
{
  __int64 v1; // r9
  _QWORD *v2; // r14
  _QWORD *v4; // r8
  size_t v5; // r13
  __int64 v6; // rcx
  int v7; // edi
  int v8; // ecx
  int v9; // edx
  _BYTE *i; // rdx
  PVOID *v11; // r15
  PVOID *v13; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v14[2]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v15[2]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v16[2]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v17[16]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v18; // [rsp+88h] [rbp-78h] BYREF
  int v19; // [rsp+98h] [rbp-68h]
  _OWORD v20[2]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t v21; // [rsp+C0h] [rbp-40h]
  _OWORD v22[2]; // [rsp+C8h] [rbp-38h] BYREF
  wchar_t v23; // [rsp+E8h] [rbp-18h]

  v1 = *a1;
  v2 = a1 + 128;
  v4 = v14;
  v5 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40LL) + 16LL) + 6LL);
  v19 = *(_DWORD *)L"s";
  v16[1] = &v18;
  v21 = aTcpIpv4L3L4[16];
  v15[1] = v20;
  v18 = *(_OWORD *)L"tcpip.sys";
  v23 = aTcpIpv6L3L4[16];
  v14[1] = v22;
  v20[1] = *(_OWORD *)L" - L3/L4";
  v16[0] = 1310738LL;
  v15[0] = 2228256LL;
  v20[0] = *(_OWORD *)L"TCP/IPv4 - L3/L4";
  v14[0] = 2228256LL;
  v22[1] = *(_OWORD *)L" - L3/L4";
  v22[0] = *(_OWORD *)L"TCP/IPv6 - L3/L4";
  v6 = (__int64)(a1 + 128);
  if ( *(int **)(v1 + 40) == &Ipv4Global )
  {
    v4 = v15;
  }
  v7 = PktMonClientComponentRegisterEx(v6, (__int64)v16, (__int64)v4, 11, 3);
  if ( v7 < 0 )
  {
    goto LABEL_18;
  }
  v7 = PktMonClientSetCompProperty((__int64)v2, 14, (__int64)(a1 + 1), 4u);
  if ( v7 < 0 )
  {
    goto LABEL_18;
  }
  v7 = PktMonClientSetCompProperty((__int64)v2, 17, *a1, 4u);
  if ( v7 < 0 )
  {
    goto LABEL_18;
  }
  v8 = *((_DWORD *)a1 + 252);
  if ( (unsigned int)(v8 - 1) <= 1 )
  {
    v9 = 15;
LABEL_10:
    v7 = PktMonClientSetCompProperty((__int64)v2, v9, (__int64)(a1 + 126), 4u);
    if ( v7 >= 0 )
    {
      goto LABEL_11;
    }
LABEL_18:
    PktMonClientComponentUnregister(v2);
    return (unsigned int)v7;
  }
  if ( v8 == 3 )
  {
    v9 = 16;
    goto LABEL_10;
  }
LABEL_11:
  v13 = 0LL;
  if ( a1 != (_QWORD *)-592LL && *((_DWORD *)a1 + 152) )
  {
    for ( i = 0LL; (int)IppGetNextAddress((volatile signed __int32 *)a1, i, (PVOID **)a1 + 74, &v13) >= 0; i = v17 )
    {
      v11 = v13;
      v7 = PktMonClientSetCompProperty((__int64)v2, 13, *(_QWORD *)v13[2], v5);
      if ( v7 < 0 )
      {
        IppDereferenceLocalAddress((__int64)v11);
        goto LABEL_18;
      }
      memset(v17, 0, v5);
      memmove(v17, *(const void **)v11[2], v5);
      IppDereferenceLocalAddress((__int64)v11);
    }
  }
  return (unsigned int)v7;
}
