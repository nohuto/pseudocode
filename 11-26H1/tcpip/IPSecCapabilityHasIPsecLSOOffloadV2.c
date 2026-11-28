/*
 * XREFs of IPSecCapabilityHasIPsecLSOOffloadV2 @ 0x1401A1428
 * Callers:
 *     IPSecNoteOffloadCapableInterfaces @ 0x140127AB8 (IPSecNoteOffloadCapableInterfaces.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x140127BAC (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPsecLSOOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 13) && IPSecCapabilityHasIPsecOffloadV2(a1);
}
