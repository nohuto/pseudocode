/*
 * XREFs of TcpAfRundown @ 0x14015EE20
 * Callers:
 *     TcpipEtwCallback @ 0x14015B270 (TcpipEtwCallback.c)
 *     TcpDoTraceRundown @ 0x14015EF80 (TcpDoTraceRundown.c)
 * Callees:
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013879C (McTemplateK0qq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void TcpAfRundown()
{
  __int64 v0; // rax
  _QWORD *v1; // rbx
  __int64 v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // [rsp+20h] [rbp-38h]
  unsigned __int128 v5; // [rsp+30h] [rbp-28h] BYREF

  v0 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  v1 = (_QWORD *)v0;
  if ( v0 )
  {
    if ( dword_14022C424 && (byte_14023682C & 8) != 0 )
    {
      v5 = (unsigned __int64)v0;
      LODWORD(v4) = *(_DWORD *)(v0 + 204);
      McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_AF_RUNDOWN, (const GUID *)&v5, 23, v4);
    }
    InetDereferenceAf(v1);
  }
  v2 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v3 = (_QWORD *)v2;
  if ( v2 )
  {
    if ( dword_14022C424 )
    {
      if ( (byte_14023682C & 8) != 0 )
      {
        LODWORD(v4) = *(_DWORD *)(v2 + 204);
        v5 = (unsigned __int64)v2;
        McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_AF_RUNDOWN, (const GUID *)&v5, 2, v4);
      }
    }
    InetDereferenceAf(v3);
  }
}
