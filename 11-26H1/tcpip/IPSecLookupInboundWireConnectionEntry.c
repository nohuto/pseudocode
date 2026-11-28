/*
 * XREFs of IPSecLookupInboundWireConnectionEntry @ 0x14027630C
 * Callers:
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x14026C3C8 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 * Callees:
 *     IPSecLookupInHashTable @ 0x140277C74 (IPSecLookupInHashTable.c)
 */

__int64 __fastcall IPSecLookupInboundWireConnectionEntry(__int64 a1)
{
  __int64 v1; // rax

  v1 = IPSecLookupInHashTable(a1, IPSecNsConnectionWireInfoHashTable);
  return (v1 - 88) & -(__int64)(v1 != 0);
}
