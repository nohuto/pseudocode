/*
 * XREFs of IppInspectIsEndpointAdminOrSystem @ 0x140171DF0
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1400B7EE0 (IpNlpFastSendDatagram.c)
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 *     IppParseAncillaryData @ 0x140115E4C (IppParseAncillaryData.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppInspectIsEndpointAdminOrSystem(__int64 a1)
{
  return !a1 || (*(_DWORD *)(a1 + 56) & 8) != 0;
}
