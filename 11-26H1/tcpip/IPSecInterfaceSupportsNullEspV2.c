/*
 * XREFs of IPSecInterfaceSupportsNullEspV2 @ 0x1401A14C8
 * Callers:
 *     IPSecCanOffloadV2 @ 0x140274670 (IPSecCanOffloadV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecInterfaceSupportsNullEspV2(__int64 a1)
{
  return *(_DWORD *)(a1 + 112) & 1;
}
