/*
 * XREFs of IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1401A1478
 * Callers:
 *     IPSecNoteOffloadCapableInterfaces @ 0x140127AB8 (IPSecNoteOffloadCapableInterfaces.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x140127BAC (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv6IPsecOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 4) && IPSecCapabilityHasIPsecOffloadV2(a1);
}
