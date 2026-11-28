/*
 * XREFs of IPSecIsSaOnInboundTrafficHash @ 0x1C01F208C
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C01745D4 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaOnInboundTrafficHash(__int64 a1)
{
  return *(_DWORD *)(a1 + 112) & 2;
}
