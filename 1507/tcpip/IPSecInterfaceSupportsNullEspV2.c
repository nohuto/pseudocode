/*
 * XREFs of IPSecInterfaceSupportsNullEspV2 @ 0x1C01752A4
 * Callers:
 *     IPSecCanOffloadV2 @ 0x1C020B064 (IPSecCanOffloadV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecInterfaceSupportsNullEspV2(__int64 a1)
{
  return *(_BYTE *)(a1 + 96) & 1;
}
