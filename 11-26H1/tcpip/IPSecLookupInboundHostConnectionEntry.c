/*
 * XREFs of IPSecLookupInboundHostConnectionEntry @ 0x14026CDC8
 * Callers:
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x14026C5C8 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecNsCreateICMPEntry @ 0x14026CF08 (IPSecNsCreateICMPEntry.c)
 *     IPSecNsCreateTCPUDPEntry @ 0x14026D008 (IPSecNsCreateTCPUDPEntry.c)
 * Callees:
 *     IPSecLookupInHashTable @ 0x140277C74 (IPSecLookupInHashTable.c)
 */

__int64 __fastcall IPSecLookupInboundHostConnectionEntry(__int64 a1)
{
  __int64 v1; // rax

  v1 = IPSecLookupInHashTable(a1, IPSecNsConnectionHostInfoHashTable);
  return (v1 - 112) & -(__int64)(v1 != 0);
}
