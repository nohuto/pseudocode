/*
 * XREFs of IPSecCapabilityHasIPsecLSOOffloadV2 @ 0x1C0175224
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C00913DC (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C009159C (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPsecLSOOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 13) && IPSecCapabilityHasIPsecOffloadV2(a1) != 0;
}
