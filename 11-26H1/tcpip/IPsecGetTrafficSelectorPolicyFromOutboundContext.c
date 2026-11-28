/*
 * XREFs of IPsecGetTrafficSelectorPolicyFromOutboundContext @ 0x14026F034
 * Callers:
 *     IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple @ 0x140199F64 (IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecGetTrafficSelectorPolicyFromOutboundContext(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 FilterById; // rbx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  FilterById = 0LL;
  *a3 = 0LL;
  *(_OWORD *)a4 = 0LL;
  v6 = *(_DWORD *)a2 & 0x10000008;
  v11 = 0LL;
  if ( v6 == 268435464 )
  {
    FilterById = KfdFindFilterById(a1, *(_QWORD *)(a2 + 72), &v11, a3);
    if ( !FilterById )
    {
      v7 = *(_QWORD *)(v11 + 56);
      if ( v7 )
      {
        v8 = *(_DWORD *)(v7 + 64);
        if ( v8 == 2 || v8 == 9 )
        {
          v9 = *(_QWORD *)(v7 + 72);
          *(_DWORD *)a4 = *(_DWORD *)(v9 + 112);
          *(_QWORD *)(a4 + 8) = *(_QWORD *)(v9 + 120);
          return FilterById;
        }
      }
      FilterById = WfpReportSysErrorAsNtStatus(v7, (int)"IPsecGetTrafficSelectorPolicyFromOutboundContext", -1073741823);
      if ( !FilterById )
        return FilterById;
    }
    WfpReportErrorIPSec(FilterById, (int)"IPsecGetTrafficSelectorPolicyFromOutboundContext", 1482);
  }
  return FilterById;
}
