/*
 * XREFs of InetInspectRemoteDisconnect @ 0x1400C2AC4
 * Callers:
 *     TcpInspectFin @ 0x1400C2A3C (TcpInspectFin.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpOptionalInitializeEndpoint @ 0x1400C2B90 (WfpOptionalInitializeEndpoint.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectRemoteDisconnect(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebp
  unsigned int v6; // ebx
  _QWORD v8[2]; // [rsp+40h] [rbp-38h] BYREF

  v5 = WfpOptionalInitializeEndpoint(a2, a2, a3);
  if ( v5 < 0 )
    v6 = 0;
  else
    v6 = WfpStreamInspectRemoteDisconnect(a2, 0LL);
  if ( dword_14022C424 && (byte_14023682C & 8) != 0 )
  {
    v8[1] = 0LL;
    v8[0] = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&INET_INSPECT,
      (__int64)v8,
      a1,
      a2,
      6,
      v6,
      v5);
  }
  return v6;
}
