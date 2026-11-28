/*
 * XREFs of InetInspectRespondDatagram @ 0x140006A60
 * Callers:
 *     TcpListenerReceive @ 0x1400A1C40 (TcpListenerReceive.c)
 * Callees:
 *     WfpInTransportShimV6Discard @ 0x140007264 (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x14000A690 (WfpInTransportShimV4Discard.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectRespondDatagram(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        int a8)
{
  int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // [rsp+40h] [rbp-48h]
  __int64 v15; // [rsp+48h] [rbp-40h]
  _QWORD v16[2]; // [rsp+60h] [rbp-28h] BYREF

  v10 = *(_DWORD *)(a7 + 48) - a8;
  if ( a3 == 2 )
  {
    v11 = WfpInTransportShimV4Discard(
            *(_QWORD *)(a7 + 32),
            *(_QWORD *)(a7 + 24),
            6,
            a6,
            *(_BYTE *)(a7 + 16) & 1,
            v10,
            a8,
            *(_QWORD *)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_QWORD *)(a7 + 8),
            4);
  }
  else
  {
    v12 = 1;
    if ( a3 != 23 )
      goto LABEL_4;
    v11 = WfpInTransportShimV6Discard(
            *(_QWORD *)(a7 + 32),
            *(_QWORD *)(a7 + 24),
            6,
            a6,
            *(_BYTE *)(a7 + 16) & 1,
            v10,
            a8,
            *(_QWORD *)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_QWORD *)(a7 + 8),
            4);
  }
  v12 = v11;
LABEL_4:
  if ( dword_14022C424 && (byte_14023682C & 8) != 0 )
  {
    v16[0] = a1;
    v16[1] = 0LL;
    McTemplateK0ppqqq_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      v16,
      a1,
      a2,
      8,
      v12,
      0,
      v14,
      v15);
  }
  return v12;
}
