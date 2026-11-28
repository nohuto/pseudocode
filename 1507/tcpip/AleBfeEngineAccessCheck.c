/*
 * XREFs of AleBfeEngineAccessCheck @ 0x1C0141694
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0004774 (WfpAleProcessSocketOption.c)
 *     UdpSendMessages @ 0x1C005C290 (UdpSendMessages.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C0078FF0 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 *     RawSendMessages @ 0x1C00930F8 (RawSendMessages.c)
 *     InetInspectAncillaryData @ 0x1C011804C (InetInspectAncillaryData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleBfeEngineAccessCheck(__int64 a1)
{
  return (unsigned __int8)KfdBfeEngineAccessCheck(*(_QWORD *)(a1 + 448) + 104LL) == 0 ? 0xC0000022 : 0;
}
