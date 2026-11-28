/*
 * XREFs of IdpSkipIntermediateIPHdrs @ 0x1402865DC
 * Callers:
 *     IdpProcessInboundPacket @ 0x1402884C0 (IdpProcessInboundPacket.c)
 *     IdpProcessOutboundPacket @ 0x140288770 (IdpProcessOutboundPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x14010B320 (IppInspectSkipNetworkLayerHeaders.c)
 */

__int64 __fastcall IdpSkipIntermediateIPHdrs(struct _NET_BUFFER *a1, _DWORD *a2)
{
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int8 v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0;
  v3 = IppInspectSkipNetworkLayerHeaders(41, a1, 1u, 0, 0LL, 0LL, &v8, 0LL);
  if ( v3 )
  {
    v5 = WfpReportSysErrorAsNtStatus(v4, (int)"IppInspectSkipNetworkLayerHeaders", v3);
    v6 = v5;
    if ( v5 )
      WfpReportError(v5, "IdpSkipIntermediateIPHdrs");
  }
  else
  {
    v6 = 0LL;
    *a2 = v8;
  }
  return v6;
}
