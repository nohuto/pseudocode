/*
 * XREFs of IPSecRemoveInboundSaFromLarvalIndex @ 0x140268090
 * Callers:
 *     IPSecRemoveInboundSaFromAllIndices @ 0x140268008 (IPSecRemoveInboundSaFromAllIndices.c)
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 * Callees:
 *     IPSecDeleteFromHashTable @ 0x1402689C8 (IPSecDeleteFromHashTable.c)
 */

__int64 __fastcall IPSecRemoveInboundSaFromLarvalIndex(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 112);
  if ( (result & 8) != 0 )
  {
    result = IPSecDeleteFromHashTable(a1 + 64);
    *(_DWORD *)(a1 + 112) &= ~8u;
  }
  return result;
}
