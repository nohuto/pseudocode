/*
 * XREFs of TcpInspectCompleteTcbSend @ 0x14010D590
 * Callers:
 *     InetInspectSendComplete @ 0x14010D560 (InetInspectSendComplete.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     McTemplateK0pzqqp_EtwWriteTransfer @ 0x140034134 (McTemplateK0pzqqp_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

PVOID __fastcall TcpInspectCompleteTcbSend(__int64 a1, __int64 a2, unsigned int a3)
{
  int v7; // [rsp+28h] [rbp-50h]
  int v8; // [rsp+30h] [rbp-48h]
  __int64 v9; // [rsp+38h] [rbp-40h]
  _QWORD v10[2]; // [rsp+40h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a1 + 112) == 2 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 680) + 344LL) = *(_QWORD *)(a2 + 64);
    *(_WORD *)(a1 + 128) |= 0x400u;
  }
  else
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236822 & 0x40) != 0 )
    {
      v9 = *(_QWORD *)(a2 + 56);
      v8 = 0;
      v7 = *(_DWORD *)(a2 + 64);
      v10[1] = 0LL;
      v10[0] = a1;
      McTemplateK0pzqqp_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        a2,
        (__int64)v10,
        a1,
        L"inspect",
        v7,
        v8,
        v9);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))a2)(*(_QWORD *)(a2 + 16), a3, *(_QWORD *)(a2 + 64));
  }
  return TcpDereferenceTcb(a1);
}
