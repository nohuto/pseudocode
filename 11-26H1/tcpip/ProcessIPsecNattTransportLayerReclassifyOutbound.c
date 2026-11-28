/*
 * XREFs of ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x1400E20E8
 * Callers:
 *     ProcessOutboundTransportLayerClassify @ 0x14007C100 (ProcessOutboundTransportLayerClassify.c)
 * Callees:
 *     WfpReportStatus @ 0x140003AB0 (WfpReportStatus.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1400E2198 (IPsecGetNattWireRemotePortOutbound.c)
 */

__int64 __fastcall ProcessIPsecNattTransportLayerReclassifyOutbound(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  __int64 v7; // r10
  __int16 NattWireRemotePortOutbound; // ax
  __int64 v13; // rcx
  signed int v14; // eax
  unsigned int v15; // ebx

  v7 = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(v7 + 160) = 3;
  *(_DWORD *)(v7 + 168) = a6;
  NattWireRemotePortOutbound = IPsecGetNattWireRemotePortOutbound(a5);
  v13 = *(_QWORD *)(a2 + 8);
  *(_WORD *)(v13 + 88) = __ROR2__(NattWireRemotePortOutbound, 8);
  *(_DWORD *)(v13 + 80) = 2;
  v14 = KfdClassify(a1, a2, a3, a4, 0LL, a7);
  v15 = v14;
  if ( v14 < 0 )
    WfpReportStatus(v14, (int)"ProcessIPsecNattTransportLayerReclassifyOutbound", 5011);
  return v15;
}
