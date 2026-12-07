/*
 * XREFs of IPSecLookupInboundWireConnectionEntry
 * Callers:
 *     IPSecNsProcessInboundSecurePacketIcmpError
 * Callees:
 *     IPSecLookupInHashTable
 */

__int64 __fastcall IPSecLookupInboundWireConnectionEntry(__int64 a1)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v1; // rax

  v1 = IPSecLookupInHashTable(a1, (int *)IPSecNsConnectionWireInfoHashTable);
  return (unsigned __int64)&v1[-4].Linkage.Blink & -(__int64)(v1 != 0LL);
}
