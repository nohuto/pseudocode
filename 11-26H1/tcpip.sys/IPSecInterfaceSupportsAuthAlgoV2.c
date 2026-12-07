/*
 * XREFs of IPSecInterfaceSupportsAuthAlgoV2
 * Callers:
 *     IPSecCanOffloadV2
 * Callees:
 *     IPSecMapAuthAlgoToOffloadIdsV2
 */

bool __fastcall IPSecInterfaceSupportsAuthAlgoV2(__int64 a1, char a2)
{
  int v2; // eax
  __int64 v3; // r8

  v2 = IPSecMapAuthAlgoToOffloadIdsV2(a2);
  return (v2 & *(_DWORD *)(v3 + 108)) != 0;
}
