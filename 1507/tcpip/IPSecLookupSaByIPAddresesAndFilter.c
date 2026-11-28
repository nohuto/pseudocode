/*
 * XREFs of IPSecLookupSaByIPAddresesAndFilter @ 0x1C020277C
 * Callers:
 *     IPsecTransformClearTextPacket @ 0x1C0170FA0 (IPsecTransformClearTextPacket.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C017432C (IPSecDetermineSaMatchInbound.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C017440C (IPSecDetermineSaMatchOutbound.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C01FD770 (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C01FE27C (IPSecFindDuplicateOutboundSA.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0154170 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecGetSAFromTrafficHashEntry @ 0x1C01FE538 (IPSecGetSAFromTrafficHashEntry.c)
 *     IPSecLookupInHashTable @ 0x1C020200C (IPSecLookupInHashTable.c)
 */

__int64 __fastcall IPSecLookupSaByIPAddresesAndFilter(__int64 a1, unsigned __int8 a2, __int64 *a3)
{
  __int64 v3; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rax
  __int64 v7; // rcx

  v3 = 0LL;
  *a3 = 0LL;
  v6 = IPSecLookupInHashTable(a1, (int *)qword_1C01C7FD8[a2]);
  if ( !v6 )
    return WfpReportAppErrorAsNtStatus(v7, (int)"IPSecLookupSaByIPAddresesAndFilter", -1073741198);
  *a3 = IPSecGetSAFromTrafficHashEntry(a1, (__int64)v6);
  return v3;
}
