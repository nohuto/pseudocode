/*
 * XREFs of IPSecLookupInboundHostConnectionEntry
 * Callers:
 *     IPSecNsCreateICMPEntry
 *     IPSecNsCreateTCPUDPEntry
 *     IPSecNsProcessOutboundSecurePacketIcmpError
 * Callees:
 *     IPSecLookupInHashTable
 */

__int64 __fastcall IPSecLookupInboundHostConnectionEntry(__int64 a1)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v1; // rax

  v1 = IPSecLookupInHashTable(a1, (int *)IPSecNsConnectionHostInfoHashTable);
  return (unsigned __int64)&v1[-5].Linkage.Blink & -(__int64)(v1 != 0LL);
}
