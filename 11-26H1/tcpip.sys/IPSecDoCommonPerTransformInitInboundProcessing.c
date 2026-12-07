/*
 * XREFs of IPSecDoCommonPerTransformInitInboundProcessing
 * Callers:
 *     IpSecAhInitInbound
 *     IpSecEspInitInbound
 * Callees:
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecGetCurrentSecurityInfo
 *     IpSecGetSecurityContext
 *     IPSecValidateIncomingIPSecHeaderAgainstOperationInfo
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecDoCommonPerTransformInitInboundProcessing(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        _DWORD *a5,
        volatile signed __int32 *a6,
        _QWORD *a7,
        __int64 *a8,
        int **a9)
{
  __int64 SecurityContext; // rax
  __int64 inited; // rbx
  __int64 v15; // r9
  int *CurrentSecurityInfo; // rax
  __int64 v18[7]; // [rsp+50h] [rbp-38h] BYREF

  v18[0] = 0LL;
  SecurityContext = IpSecGetSecurityContext(a1);
  *a8 = SecurityContext;
  if ( !SecurityContext
    || (v15 = *(_QWORD *)(SecurityContext + 8)) == 0
    || *(_DWORD *)(SecurityContext + 24) == *(_DWORD *)(v15 + 184) - 1 )
  {
    inited = IPSecDoCommonPerPacketInitInboundProcessing(a1, a2, a3, a4, a5, a6, a7, a8, v18);
    if ( inited )
    {
LABEL_7:
      WfpReportErrorIPSec(inited, "IPSecDoCommonPerTransformInitInboundProcessing", 3328LL);
      return inited;
    }
    v15 = v18[0];
  }
  CurrentSecurityInfo = (int *)IPSecGetCurrentSecurityInfo(v15, *(_DWORD *)(*a8 + 24));
  *a9 = CurrentSecurityInfo;
  inited = IPSecValidateIncomingIPSecHeaderAgainstOperationInfo(a4, CurrentSecurityInfo, a2);
  if ( inited )
  {
    goto LABEL_7;
  }
  *(_QWORD *)(*a8 + 292) = 0LL;
  return inited;
}
