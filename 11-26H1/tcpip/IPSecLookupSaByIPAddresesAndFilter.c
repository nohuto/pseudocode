/*
 * XREFs of IPSecLookupSaByIPAddresesAndFilter @ 0x140277BD0
 * Callers:
 *     IPSecDetermineSaMatchOutbound @ 0x1400E0BC0 (IPSecDetermineSaMatchOutbound.c)
 *     IPsecTransformClearTextPacket @ 0x14019AEC0 (IPsecTransformClearTextPacket.c)
 *     IPSecDetermineSaMatchInbound @ 0x14019D734 (IPSecDetermineSaMatchInbound.c)
 *     IPSecFindDuplicateOutboundSA @ 0x14026A364 (IPSecFindDuplicateOutboundSA.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpTraceEnterFunction @ 0x14011603C (WfpTraceEnterFunction.c)
 *     IPSecLookupInHashTable @ 0x140277C74 (IPSecLookupInHashTable.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x140277D2C (IPSecTraceFilterFromIndexingInfo.c)
 */

__int64 __fastcall IPSecLookupSaByIPAddresesAndFilter(__int64 a1, unsigned __int8 a2, _QWORD *a3)
{
  __int64 v4; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax

  v4 = a2;
  *a3 = 0LL;
  WfpTraceEnterFunction((__int64)"IPSecLookupSaByIPAddresesAndFilter");
  IPSecTraceFilterFromIndexingInfo(a1);
  v7 = IPSecLookupInHashTable(a1, qword_140230B10[v4]);
  if ( !v7 )
    return WfpReportSysErrorAsNtStatus(v6, (int)"IPSecLookupSaByIPAddresesAndFilter", -1073741198);
  v8 = 0LL;
  if ( !a1 || (v9 = -40LL, (*(_DWORD *)(a1 + 188) & 4) == 0) )
    v9 = -16LL;
  *a3 = v7 + v9;
  return v8;
}
