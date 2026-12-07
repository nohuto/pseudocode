/*
 * XREFs of IPSecLookupSaByIPAddresesAndFilter
 * Callers:
 *     IPSecDetermineSaMatchInbound
 *     IPSecDetermineSaMatchOutbound
 *     IPSecFindDuplicateOutboundSA
 *     IPsecTransformClearTextPacket
 * Callees:
 *     IPSecLookupInHashTable
 *     IPSecTraceFilterFromIndexingInfo
 *     WfpReportSysErrorAsNtStatus
 *     WfpTraceEnterFunction
 */

__int64 __fastcall IPSecLookupSaByIPAddresesAndFilter(_DWORD *a1, unsigned __int8 a2, _QWORD *a3)
{
  __int64 v4; // rbx
  __int64 v6; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax

  v4 = a2;
  *a3 = 0LL;
  WfpTraceEnterFunction("IPSecLookupSaByIPAddresesAndFilter");
  IPSecTraceFilterFromIndexingInfo(a1);
  v7 = IPSecLookupInHashTable((__int64)a1, (int *)qword_140230B10[v4]);
  if ( !v7 )
  {
    return WfpReportSysErrorAsNtStatus(v6, "IPSecLookupSaByIPAddresesAndFilter", -1073741198);
  }
  v8 = 0LL;
  if ( !a1 || (v9 = 0xAAAAAAAAAAAAAA9LL, (a1[47] & 4) == 0) )
  {
    v9 = 0xAAAAAAAAAAAAAAALL;
  }
  *a3 = &v7[v9];
  return v8;
}
