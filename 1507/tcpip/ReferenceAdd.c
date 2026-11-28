/*
 * XREFs of ReferenceAdd @ 0x1C00B5028
 * Callers:
 *     IPSecRefOffloadParams @ 0x1C01F2144 (IPSecRefOffloadParams.c)
 *     IPsecPacketStateCloneInbound @ 0x1C01F7B2C (IPsecPacketStateCloneInbound.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C01FC4E4 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C01FC640 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecCreateNsConnEntry @ 0x1C01FFEB0 (IPSecCreateNsConnEntry.c)
 *     IPSecRefNsConnEntry @ 0x1C0200524 (IPSecRefNsConnEntry.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C0200530 (IPSecRefNsConnEntryAleOwnership.c)
 * Callees:
 *     <none>
 */

void __fastcall ReferenceAdd(__int64 a1, volatile signed __int32 *a2)
{
  _InterlockedIncrement(a2);
}
