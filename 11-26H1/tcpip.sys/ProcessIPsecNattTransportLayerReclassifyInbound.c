/*
 * XREFs of ProcessIPsecNattTransportLayerReclassifyInbound
 * Callers:
 *     ProcessInboundTransportLayerClassify
 * Callees:
 *     IPsecGetNattWireRemotePortInbound
 *     WfpReportStatus
 */

__int64 __fastcall ProcessIPsecNattTransportLayerReclassifyInbound(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  __int64 v6; // r10
  __int16 NattWireRemotePortInbound; // ax
  __int64 v12; // rcx
  signed int v13; // eax
  unsigned int v14; // ebx

  v6 = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(v6 + 144) = 3;
  *(_DWORD *)(v6 + 152) = a5;
  NattWireRemotePortInbound = IPsecGetNattWireRemotePortInbound(a4);
  v12 = *(_QWORD *)(a2 + 8);
  *(_WORD *)(v12 + 88) = __ROR2__(NattWireRemotePortInbound, 8);
  *(_DWORD *)(v12 + 80) = 2;
  v13 = KfdClassify(a1, a2, a3, a4, 0LL, a6);
  v14 = v13;
  if ( v13 < 0 )
  {
    WfpReportStatus(v13, "ProcessIPsecNattTransportLayerReclassifyInbound", 5066LL);
  }
  return v14;
}
