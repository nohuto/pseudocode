/*
 * XREFs of IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1C0175264
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C00913DC (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C009159C (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv6IPsecOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 4) && IPSecCapabilityHasIPsecOffloadV2(a1) != 0;
}
