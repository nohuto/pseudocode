/*
 * XREFs of IPSecInterfaceSupportsNullEspV2
 * Callers:
 *     IPSecCanOffloadV2
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecInterfaceSupportsNullEspV2(__int64 a1)
{
  return *(_DWORD *)(a1 + 112) & 1;
}
