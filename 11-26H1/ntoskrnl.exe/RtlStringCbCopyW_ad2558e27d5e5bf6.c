/*
 * XREFs of RtlStringCbCopyW
 * Callers:
 *     DbgkSendSystemDllMessages
 *     EtwTimLogRedirectionTrustPolicy
 *     ExpressionConvertToString
 *     MfgInitSystem
 *     PerfDiagpStartPerfDiagLogger
 *     PfSnParametersRead
 *     PfSnParametersSetDefaults
 *     PiDcHandleCustomDeviceEvent
 *     PiDcResetChildDeviceContainerCallback
 *     PipMakeGloballyUniqueId
 *     PiSwCompleteCreate
 *     PiSwIrpInterfaceRegister
 *     PiSwIrpStartCreateWorker
 *     PopIdleWakeNotifyWakeSource
 *     PopPowerInformationInternal
 *     RtlpAllowsLowBoxAccess
 *     RtlpGetDynamicTimeZoneInfoHandle
 *     RtlpGetNameFromLangInfoNode
 *     SepRmFetchGlobalSacl
 *     SeSetLearningModeObjectInformation
 *     ViMakeVerifierSettings
 *     WmipAddMofResource
 *     WmipEnumerateMofResources
 *     WmipGenerateBinaryMofNotification
 *     WmipIncludeStaticNames
 *     WmipInsertStaticNames
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbCopyW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszSrc)
{
  size_t v4; // r9
  __int64 v5; // rax
  NTSTATUS v6; // ecx

  v4 = cbDest >> 1;
  if ( cbDest < 2 )
  {
    v6 = STATUS_INVALID_PARAMETER;
    if ( !v4 )
    {
      return v6;
    }
  }
  else if ( v4 > 0x7FFFFFFF )
  {
    v6 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    v5 = 2147483646LL;
    while ( v5 && *pszSrc )
    {
      *pszDest++ = *pszSrc++;
      --v5;
      if ( !--v4 )
      {
        goto LABEL_7;
      }
    }
    v6 = 0;
    if ( !v4 )
    {
LABEL_7:
      --pszDest;
      v6 = STATUS_BUFFER_OVERFLOW;
    }
  }
  *pszDest = 0;
  return v6;
}
