/*
 * XREFs of IpFlcAddSubInterface @ 0x14011D080
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     IppCreateSubInterface @ 0x14011D234 (IppCreateSubInterface.c)
 *     IppDeleteSubInterface @ 0x14011D6B4 (IppDeleteSubInterface.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013879C (McTemplateK0qq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IpFlcAddSubInterface(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // r14
  _QWORD *v4; // rax
  void *SubInterface; // rbx
  bool v6; // zf
  int v7; // edi
  int v9; // eax
  _BYTE v10[4]; // [rsp+60h] [rbp-38h] BYREF
  int v11; // [rsp+64h] [rbp-34h] BYREF
  __int128 v12; // [rsp+68h] [rbp-30h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v11 = 0;
  v12 = 0LL;
  v3 = *(_QWORD *)(*(_QWORD *)(v1 + 120) + 56LL);
  *(_QWORD *)&v12 = *(_QWORD *)(v1 + 16);
  v4 = *(_QWORD **)(a1 + 24);
  v10[0] = 0;
  *((_QWORD *)&v12 + 1) = *v4;
  if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 18LL, &v12, 16, &v11, 4, 0LL, 0, 0LL, 0) < 0 )
    v11 = 0;
  SubInterface = (void *)IppCreateSubInterface(
                           v1,
                           *(_QWORD *)(a1 + 24),
                           *(_QWORD *)(a1 + 32),
                           (unsigned int)&v11,
                           *(_QWORD *)(a1 + 16),
                           (__int64)v10);
  if ( !SubInterface )
    return 3221225626LL;
  v6 = v10[0] == 0;
  **(_QWORD **)(a1 + 40) = SubInterface;
  if ( v6 || (v9 = (*(__int64 (__fastcall **)(__int64))(v3 + 96))(v1), v7 = v9, v9 >= 0) )
  {
    v7 = (*(__int64 (__fastcall **)(void *))(v3 + 120))(SubInterface);
  }
  else if ( (byte_14023682D & 2) != 0 )
  {
    McTemplateK0qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_ADDRESS_INTERFACE_FAILURE,
      &MICROSOFT_TCPIP_PROVIDER,
      *(unsigned int *)(v1 + 8),
      v9);
  }
  IppDereferenceSubInterface(SubInterface);
  if ( v7 >= 0 )
    return 0LL;
  IppDeleteSubInterface(SubInterface);
  IppDereferenceSubInterface(SubInterface);
  **(_QWORD **)(a1 + 40) = 0LL;
  return (unsigned int)v7;
}
