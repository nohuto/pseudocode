/*
 * XREFs of NdisClGetProtocolVcContextFromTapiCallId
 * Callers:
 *     <none>
 * Callees:
 *     ndisUnicodeStringToPointer
 */

NDIS_STATUS __stdcall NdisClGetProtocolVcContextFromTapiCallId(
        UNICODE_STRING *TapiCallId,
        PNDIS_HANDLE ProtocolVcContext)
{
  return ((int)ndisUnicodeStringToPointer(&TapiCallId->Length, (__int64 *)ProtocolVcContext) >> 31) & 0xC0000001;
}
