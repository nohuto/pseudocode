/*
 * XREFs of AleBfeEngineAccessCheck @ 0x140086B48
 * Callers:
 *     UdpSendMessages @ 0x140056760 (UdpSendMessages.c)
 *     InetInspectAncillaryData @ 0x140086AA0 (InetInspectAncillaryData.c)
 *     WfpAleProcessSocketOption @ 0x140102568 (WfpAleProcessSocketOption.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x14012CEBC (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleBfeEngineAccessCheck(__int64 a1)
{
  return (unsigned __int8)KfdBfeEngineAccessCheck(*(_QWORD *)(a1 + 488) + 224LL) == 0 ? 0xC0000022 : 0;
}
