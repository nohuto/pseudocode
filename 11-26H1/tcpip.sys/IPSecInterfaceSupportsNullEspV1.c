/*
 * XREFs of IPSecInterfaceSupportsNullEspV1
 * Callers:
 *     IPSecCanOffloadV1
 * Callees:
 *     <none>
 */

bool __fastcall IPSecInterfaceSupportsNullEspV1(__int64 a1)
{
  return (*(_DWORD *)(a1 + 112) & 0xC0) != 0;
}
