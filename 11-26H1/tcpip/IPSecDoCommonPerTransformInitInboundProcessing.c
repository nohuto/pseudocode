/*
 * XREFs of IPSecDoCommonPerTransformInitInboundProcessing @ 0x14027E340
 * Callers:
 *     IpSecEspInitInbound @ 0x140026BB0 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x14019D518 (IpSecAhInitInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecGetCurrentSecurityInfo @ 0x140111660 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecValidateIncomingIPSecHeaderAgainstOperationInfo @ 0x14027F920 (IPSecValidateIncomingIPSecHeaderAgainstOperationInfo.c)
 */

__int64 __fastcall IPSecDoCommonPerTransformInitInboundProcessing(
        __int64 a1,
        unsigned int a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9)
{
  int v12; // ebx
  __int64 SecurityContext; // rax
  __int64 inited; // rbx
  __int64 v15; // r9
  __int64 CurrentSecurityInfo; // rax
  __int64 v18[7]; // [rsp+50h] [rbp-38h] BYREF

  v18[0] = 0LL;
  v12 = a1;
  SecurityContext = IpSecGetSecurityContext(a1);
  *(_QWORD *)a8 = SecurityContext;
  if ( !SecurityContext
    || (v15 = *(_QWORD *)(SecurityContext + 8)) == 0
    || *(_DWORD *)(SecurityContext + 24) == *(_DWORD *)(v15 + 184) - 1 )
  {
    inited = IPSecDoCommonPerPacketInitInboundProcessing(v12, a2, a3, a4, a5, a6, a7, a8, (__int64)v18);
    if ( inited )
    {
LABEL_7:
      WfpReportErrorIPSec(inited, (int)"IPSecDoCommonPerTransformInitInboundProcessing", 3328);
      return inited;
    }
    v15 = v18[0];
  }
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v15, *(_DWORD *)(*(_QWORD *)a8 + 24LL));
  *a9 = CurrentSecurityInfo;
  inited = IPSecValidateIncomingIPSecHeaderAgainstOperationInfo(a4, CurrentSecurityInfo, a2);
  if ( inited )
    goto LABEL_7;
  *(_QWORD *)(*(_QWORD *)a8 + 292LL) = 0LL;
  return inited;
}
