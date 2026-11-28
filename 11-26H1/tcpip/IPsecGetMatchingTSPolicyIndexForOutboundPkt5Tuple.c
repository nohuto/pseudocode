/*
 * XREFs of IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple @ 0x140199F64
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1401996C8 (IPSecInitiateTunnelKeying.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPsecIsTSPolicyIPRangeOnly @ 0x14019DAA8 (IPsecIsTSPolicyIPRangeOnly.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x14026E1B0 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 *     IPSecIsOutboundContextFwdPath @ 0x14026EFAC (IPSecIsOutboundContextFwdPath.c)
 *     IPsecGetTrafficSelectorPolicyFromOutboundContext @ 0x14026F034 (IPsecGetTrafficSelectorPolicyFromOutboundContext.c)
 */

__int64 __fastcall IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  __int64 v5; // rdx
  int v6; // r9d
  __int64 v7; // rcx
  __int64 TrafficSelectorPolicyFromOutboundContext; // rdi
  unsigned __int16 v9; // si
  __int64 v10; // r15
  unsigned int IsTSPolicyIPRangeOnly; // eax
  int v12; // eax
  __int64 v13; // rcx
  __int128 v15; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF

  v16 = 0LL;
  v15 = 0LL;
  *a3 = 0;
  if ( (unsigned int)IPSecIsOutboundContextFwdPath(a1) )
  {
    if ( v6 == 4 )
      v7 = 8LL;
    else
      v7 = 10LL;
  }
  else
  {
    v7 = 16LL;
    if ( v6 != 4 )
      v7 = 18LL;
  }
  TrafficSelectorPolicyFromOutboundContext = IPsecGetTrafficSelectorPolicyFromOutboundContext(v7, v5, &v16, &v15);
  if ( !TrafficSelectorPolicyFromOutboundContext )
  {
    v9 = 0;
    if ( !(_DWORD)v15 )
      goto LABEL_15;
    v10 = *((_QWORD *)&v15 + 1);
    do
    {
      IsTSPolicyIPRangeOnly = IPsecIsTSPolicyIPRangeOnly(v10 + 32LL * v9);
      v12 = IPsecComparePkt5TupleWithTrafficSelectors(a2, 0LL, v10 + 32LL * v9, IsTSPolicyIPRangeOnly);
      if ( v12 )
        break;
      v13 = ++v9;
    }
    while ( v9 < (unsigned int)v15 );
    if ( (_DWORD)v15 && !v12 )
      TrafficSelectorPolicyFromOutboundContext = WfpReportSysErrorAsNtStatus(
                                                   v13,
                                                   (int)"IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple",
                                                   -1073741823);
    else
LABEL_15:
      *a3 = v9;
  }
  if ( v16 )
    KfdReleaseFilterContext();
  if ( TrafficSelectorPolicyFromOutboundContext )
    WfpReportErrorIPSec(
      TrafficSelectorPolicyFromOutboundContext,
      (int)"IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple",
      4932);
  return TrafficSelectorPolicyFromOutboundContext;
}
