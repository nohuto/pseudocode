/*
 * XREFs of TcpAfRundown
 * Callers:
 *     TcpDoTraceRundown
 *     TcpipEtwCallback
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 *     McTemplateK0qq_EtwWriteTransfer
 */

void TcpAfRundown()
{
  __int64 v0; // rax
  __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // [rsp+20h] [rbp-38h]
  unsigned __int128 v5; // [rsp+30h] [rbp-28h] BYREF

  v0 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  v1 = v0;
  if ( v0 )
  {
    if ( dword_14022C424 && (unk_14023682C & 8) != 0 )
    {
      v5 = (unsigned __int64)v0;
      LODWORD(v4) = *(_DWORD *)(v0 + 204);
      McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_AF_RUNDOWN, (const GUID *)&v5, 23, v4);
    }
    InetDereferenceAf(v1);
  }
  v2 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v3 = v2;
  if ( v2 )
  {
    if ( dword_14022C424 )
    {
      if ( (unk_14023682C & 8) != 0 )
      {
        LODWORD(v4) = *(_DWORD *)(v2 + 204);
        v5 = (unsigned __int64)v2;
        McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_AF_RUNDOWN, (const GUID *)&v5, 2, v4);
      }
    }
    InetDereferenceAf(v3);
  }
}
