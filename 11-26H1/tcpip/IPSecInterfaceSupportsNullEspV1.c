/*
 * XREFs of IPSecInterfaceSupportsNullEspV1 @ 0x1401A12B4
 * Callers:
 *     IPSecCanOffloadV1 @ 0x140274394 (IPSecCanOffloadV1.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecInterfaceSupportsNullEspV1(__int64 a1)
{
  return (*(_DWORD *)(a1 + 112) & 0xC0) != 0;
}
