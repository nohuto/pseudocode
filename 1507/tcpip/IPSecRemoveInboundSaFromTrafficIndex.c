/*
 * XREFs of IPSecRemoveInboundSaFromTrafficIndex @ 0x1C01745D4
 * Callers:
 *     IPSecRemoveInboundSaFromAllIndices @ 0x1C02027E8 (IPSecRemoveInboundSaFromAllIndices.c)
 *     IPSecUpdateInboundSaV4 @ 0x1C0206BF8 (IPSecUpdateInboundSaV4.c)
 *     IPSecUpdateInboundSaV6 @ 0x1C0206E8C (IPSecUpdateInboundSaV6.c)
 * Callees:
 *     IPSecClearSaOnInboundTrafficHash @ 0x1C01F2060 (IPSecClearSaOnInboundTrafficHash.c)
 *     IPSecGetSaTrafficHashEntry @ 0x1C01F2080 (IPSecGetSaTrafficHashEntry.c)
 *     IPSecIsSaOnInboundTrafficHash @ 0x1C01F208C (IPSecIsSaOnInboundTrafficHash.c)
 *     IPSecDeleteFromHashTable @ 0x1C0201F44 (IPSecDeleteFromHashTable.c)
 */

__int64 __fastcall IPSecRemoveInboundSaFromTrafficIndex(__int64 a1)
{
  __int64 result; // rax
  __int64 SaTrafficHashEntry; // rax

  result = IPSecIsSaOnInboundTrafficHash();
  if ( (_DWORD)result )
  {
    SaTrafficHashEntry = IPSecGetSaTrafficHashEntry();
    IPSecDeleteFromHashTable(SaTrafficHashEntry);
    return IPSecClearSaOnInboundTrafficHash(a1);
  }
  return result;
}
