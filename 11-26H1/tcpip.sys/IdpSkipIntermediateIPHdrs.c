/*
 * XREFs of IdpSkipIntermediateIPHdrs
 * Callers:
 *     IdpProcessInboundPacket
 *     IdpProcessOutboundPacket
 * Callees:
 *     IppInspectSkipNetworkLayerHeaders
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IdpSkipIntermediateIPHdrs(_NET_BUFFER *a1, _DWORD *a2)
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
    v5 = WfpReportSysErrorAsNtStatus(v4, "IppInspectSkipNetworkLayerHeaders", v3);
    v6 = v5;
    if ( v5 )
    {
      WfpReportError(v5, "IdpSkipIntermediateIPHdrs");
    }
  }
  else
  {
    v6 = 0LL;
    *a2 = v8;
  }
  return v6;
}
