/*
 * XREFs of IPSecLookupInboundSaBySPI @ 0x1C0202720
 * Callers:
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C0174F5C (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecLookupSaInbound @ 0x1C01F628C (IPSecLookupSaInbound.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x1C02026C8 (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecNegotiateSa @ 0x1C0205798 (IPSecNegotiateSa.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C02094F8 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C02095C0 (IPSecNotifyStatusHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0209740 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C0209DD4 (IPSecUpdateSaInfoHndlr.c)
 *     IPSecGenerateUniqueRandomSPI @ 0x1C020BCF0 (IPSecGenerateUniqueRandomSPI.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0154170 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecGetSaFromSpiHashEntry @ 0x1C01FE558 (IPSecGetSaFromSpiHashEntry.c)
 *     IPSecLookupInHashTable @ 0x1C020200C (IPSecLookupInHashTable.c)
 */

__int64 __fastcall IPSecLookupInboundSaBySPI(int a1, __int64 *a2)
{
  __int64 v3; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rax
  __int64 SaFromSpiHashEntry; // rax
  __int64 v6; // rcx
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v8 = a1 & 0xFFFFFFFE;
  v4 = IPSecLookupInHashTable((__int64)&v8, (int *)qword_1C01C7FC8);
  SaFromSpiHashEntry = IPSecGetSaFromSpiHashEntry((__int64)v4);
  *a2 = SaFromSpiHashEntry;
  if ( !SaFromSpiHashEntry )
    return WfpReportAppErrorAsNtStatus(v6, (int)"IPSecLookupInboundSaBySPI", -1070202879);
  return v3;
}
