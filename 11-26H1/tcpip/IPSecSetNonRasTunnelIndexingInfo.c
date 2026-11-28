/*
 * XREFs of IPSecSetNonRasTunnelIndexingInfo @ 0x14019BB08
 * Callers:
 *     IPSecRekeyInboundSa @ 0x14027BB2C (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x14027BE4C (IPSecRekeyOutboundSa.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecSetNonRasTunnelIndexingInfo(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = -(*(_DWORD *)(a1 + 508) & 0x800);
  *(_DWORD *)(a2 + 80) |= (*(_DWORD *)(a1 + 508) & 0x800) != 0 ? 2048 : 128;
  return result;
}
