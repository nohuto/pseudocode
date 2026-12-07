/*
 * XREFs of IppInspectIsEndpointAdminOrSystem
 * Callers:
 *     IpNlpFastSendDatagram
 *     IpNlpSetSessionInfo
 *     IppParseAncillaryData
 * Callees:
 *     <none>
 */

bool __fastcall IppInspectIsEndpointAdminOrSystem(__int64 a1)
{
  return !a1 || (*(_DWORD *)(a1 + 56) & 8) != 0;
}
