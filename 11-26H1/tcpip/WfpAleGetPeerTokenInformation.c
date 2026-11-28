/*
 * XREFs of WfpAleGetPeerTokenInformation @ 0x14011AC08
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027D134 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x14027DC2C (IPSecCopyTokenInfoFromAleEndpt.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 */

__int64 __fastcall WfpAleGetPeerTokenInformation(__int64 a1, _QWORD *a2)
{
  _DWORD *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rbx

  v2 = *(_DWORD **)(a1 + 248);
  *a2 = 0LL;
  if ( v2 && *v2 )
  {
    v4 = 0LL;
    *a2 = v2;
  }
  else
  {
    v3 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAleGetPeerTokenInformation", -1073741275);
    v4 = v3;
    if ( v3 )
      WfpReportError(v3, "WfpAleGetPeerTokenInformation");
  }
  return v4;
}
