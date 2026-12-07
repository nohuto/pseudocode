/*
 * XREFs of IPSecLookupInboundSaBySPI
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue
 *     IPSecDeleteInboundOutboundSaPairHndlr
 *     IPSecExpireInboundDeleteOutboundSaHndlr
 *     IPSecGenerateUniqueRandomSPI
 *     IPSecLookupInboundSaByNegotiationHandle
 *     IPSecLookupSaInbound
 *     IPSecNegotiateSa
 *     IPSecNotifyStatusHndlr
 *     IPSecQuerySaPropertiesHndlr
 *     IPSecUpdateSaInfoHndlr
 * Callees:
 *     IPSecLookupInHashTable
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecLookupInboundSaBySPI(int a1, __int64 *a2)
{
  __int64 v3; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rax
  __int64 v5; // rcx
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v7 = a1 & 0xFFFFFFFE;
  v4 = IPSecLookupInHashTable((__int64)&v7, (int *)qword_140230B00);
  v5 = (unsigned __int64)&v4[-4].Linkage.Blink & -(__int64)(v4 != 0LL);
  *a2 = v5;
  if ( !v5 )
  {
    return WfpReportSysErrorAsNtStatus(0LL, "IPSecLookupInboundSaBySPI", -1070202879);
  }
  return v3;
}
