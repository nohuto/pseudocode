/*
 * XREFs of PopPowerAggregatorHandleActiveIntent
 * Callers:
 *     <none>
 * Callees:
 *     Feature_AggressiveInputSuppression__private_IsEnabledPreCheck
 *     Feature_Servicing_GamingHandheldPowBtnFilter__private_IsEnabledDeviceUsageNoInline
 *     PopDiagTraceMonitorOnWithLidClosed
 *     PopIsInputSuppressionEngaged
 *     SSHSupportIsPlatformAoAc
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopPowerAggregatorHandleActiveIntent(__int64 a1, __int64 a2)
{
  int v2; // r8d
  int v5; // r8d
  int v6; // r8d

  v2 = *(_DWORD *)(a1 + 16);
  if ( !v2 )
  {
    *(_OWORD *)a2 = *(_OWORD *)(a1 + 16);
    *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 32);
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 48);
    return 0LL;
  }
  v5 = v2 - 1;
  if ( !v5 )
  {
    if ( (!(unsigned int)Feature_Servicing_GamingHandheldPowBtnFilter__private_IsEnabledDeviceUsageNoInline()
       || PopDeviceFamily != 46
       || *(_DWORD *)(a2 + 8) == 2)
      && (!SSHSupportIsPlatformAoAc() || !*(_BYTE *)(a1 + 41)) )
    {
      if ( !PopIsInputSuppressionEngaged(*(_DWORD *)(a2 + 8)) )
      {
LABEL_14:
        PopDiagTraceMonitorOnWithLidClosed(*(_DWORD *)(a2 + 8), 0);
        ZwUpdateWnfStateData(&WNF_PO_MODERN_STANDBY_EXIT_INITIATED, (const void *)(a2 + 16), 8u, 0LL, 0LL, 0, 0);
        goto LABEL_15;
      }
      Feature_AggressiveInputSuppression__private_IsEnabledPreCheck();
      PopDiagTraceMonitorOnWithLidClosed(*(_DWORD *)(a2 + 8), 1);
    }
    return 3221225473LL;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    if ( v6 != 2 )
    {
      return 3221266435LL;
    }
    goto LABEL_14;
  }
LABEL_15:
  *(_DWORD *)a2 = 0;
  return 0LL;
}
