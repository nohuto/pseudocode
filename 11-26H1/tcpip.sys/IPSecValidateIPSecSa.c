/*
 * XREFs of IPSecValidateIPSecSa
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecUpdateLarvalInboundSa
 * Callees:
 *     BfeIPsecIdValidate
 *     Feature_533175610__private_IsEnabledDeviceUsageNoInline
 *     IPSecValidateRequestedOperations
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecValidateIPSecSa(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  __int64 v4; // rdi
  __int64 v5; // rbx
  int IsEnabledDeviceUsageNoInline; // eax

  v3 = *(_DWORD *)(a2 + 116);
  v4 = a1;
  if ( a3 )
  {
    if ( v3 != 2 )
    {
LABEL_19:
      v5 = WfpReportSysErrorAsNtStatus(a1, "IPSecValidateIPSecSa", -1073741811);
      if ( v5 )
      {
        goto LABEL_20;
      }
      return v5;
    }
  }
  else if ( v3 != 1 )
  {
    goto LABEL_19;
  }
  v5 = IPSecValidateRequestedOperations(*(WPP_TRACE_CONTROL_BLOCK **)(a1 + 32), *(_DWORD *)(a1 + 48));
  if ( v5 )
  {
LABEL_20:
    WfpReportErrorIPSec(v5, "IPSecValidateIPSecSa", 137LL);
    return v5;
  }
  if ( (Feature_533175610__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_533175610__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_533175610__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline
    && *(_DWORD *)(v4 + 48) > 1u
    && *(_DWORD *)(v4 + 112) == 4
    && (*(_WORD *)(v4 + 124) || *(_WORD *)(v4 + 126))
    || *(_DWORD *)(v4 + 16) >= 0x2A300u
    || *(_DWORD *)(v4 + 52) >= 0x2A300u )
  {
    goto LABEL_19;
  }
  a1 = *(_QWORD *)(v4 + 64);
  if ( a1 )
  {
    v5 = BfeIPsecIdValidate(a1);
    if ( v5 )
    {
      goto LABEL_20;
    }
  }
  if ( *(int *)(v4 + 112) > 6 )
  {
    goto LABEL_19;
  }
  return v5;
}
