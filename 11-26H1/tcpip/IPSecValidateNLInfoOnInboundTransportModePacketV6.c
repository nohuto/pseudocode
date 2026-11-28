/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x140282BC8
 * Callers:
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x14027CEB4 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x14010FEC4 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IsTrafficMatchV6 @ 0x140279BD8 (IsTrafficMatchV6.c)
 *     IPsecCompareSpecificTuples @ 0x1402816DC (IPsecCompareSpecificTuples.c)
 */

__int64 __fastcall IPSecValidateNLInfoOnInboundTransportModePacketV6(__int16 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rax
  _BYTE v9[64]; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a3 + 8);
  memset(v9, 0, sizeof(v9));
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v9);
  if ( !(unsigned int)IsTrafficMatchV6(v3 + 1064, (__int64)v9, 0LL)
    || (v6 = 0LL, !(unsigned int)IPsecCompareSpecificTuples(v3 + 1116, (__int64)&v9[52], 0)) )
  {
    v7 = WfpReportSysErrorAsNtStatus(v5, (int)"IPSecValidateNLInfoOnInboundTransportModePacketV6", -1070202877);
    v6 = v7;
    if ( v7 )
      WfpReportErrorIPSec(v7, (int)"IPSecValidateNLInfoOnInboundTransportModePacketV6", 3083);
  }
  return v6;
}
