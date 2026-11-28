/*
 * XREFs of IPSecCapabilityHasIPv4IPsecOffloadV2 @ 0x1C0175248
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C00913DC (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C009159C (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv4IPsecOffloadV2(__int64 a1)
{
  return a1 && IPSecCapabilityHasIPsecOffloadV2(a1) != 0;
}
