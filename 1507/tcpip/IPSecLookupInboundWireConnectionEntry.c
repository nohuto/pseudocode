/*
 * XREFs of IPSecLookupInboundWireConnectionEntry @ 0x1C02000F8
 * Callers:
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C01FC4E4 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C01FC640 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 * Callees:
 *     IPSecLookupInHashTable @ 0x1C020200C (IPSecLookupInHashTable.c)
 */

__int64 __fastcall IPSecLookupInboundWireConnectionEntry(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax

  v1 = 0LL;
  v2 = IPSecLookupInHashTable(a1, IPSecNsConnectionWireInfoHashTable);
  if ( v2 )
    return v2 - 88;
  return v1;
}
