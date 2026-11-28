/*
 * XREFs of IPSecLookupInboundSaBySPI @ 0x140277B68
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x140077D3C (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1401A082C (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x140268FAC (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x140272C78 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x140272D6C (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x140273534 (IPSecUpdateSaInfoHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x140275CF4 (IPSecNotifyStatusHndlr.c)
 *     IPSecLookupSaInbound @ 0x1402779F8 (IPSecLookupSaInbound.c)
 *     IPSecNegotiateSa @ 0x1402795E0 (IPSecNegotiateSa.c)
 *     IPSecGenerateUniqueRandomSPI @ 0x140279734 (IPSecGenerateUniqueRandomSPI.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecLookupInHashTable @ 0x140277C74 (IPSecLookupInHashTable.c)
 */

__int64 __fastcall IPSecLookupInboundSaBySPI(int a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v7 = a1 & 0xFFFFFFFE;
  v4 = IPSecLookupInHashTable(&v7, qword_140230B00);
  v5 = (v4 - 88) & -(__int64)(v4 != 0);
  *a2 = v5;
  if ( !v5 )
    return WfpReportSysErrorAsNtStatus(0LL, (int)"IPSecLookupInboundSaBySPI", -1070202879);
  return v3;
}
