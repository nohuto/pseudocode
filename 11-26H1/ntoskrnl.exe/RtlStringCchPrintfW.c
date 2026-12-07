/*
 * XREFs of RtlStringCchPrintfW
 * Callers:
 *     _CmSetDeviceMappedPropertyFromDriverKeyRegValue
 *     _SysCtxOpenControlSet
 *     AslGuidToString
 *     AslGuidToString_UStr
 *     AslpFileQueryVersionString
 *     CarLiveDumpCallBack
 *     CMFFlushHitsFile
 *     CMFSystemThreadRoutine
 *     ConvertDevpropcompkeyToString
 *     DrvDbGetConfigurationSubKeyCallback
 *     EncloseSubCondition
 *     EtwpPsProvTraceProcess
 *     GetPrintableOperandValue
 *     IoCreateDevice
 *     IoCreateDriver
 *     IopBootLog
 *     IopCopyBootLogRegistryToFile
 *     IopCreateArcName
 *     IopCreateArcNamesDisk
 *     IopCreateLegacyDeviceIds
 *     IopReassignSystemRoot
 *     IoWMIOpenBlock
 *     LocalpGetStringForCondition
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgResolveVariableExpression
 *     PiDevCfgResolveVariableFormatString
 *     PiDevCfgResolveVariableSwitchCase
 *     PiDrvDbRegisterNode
 *     PiDrvDbRegisterNodeCallback
 *     PipInitComputerIds
 *     PipMakeGloballyUniqueId
 *     PopAdaptiveStandbyTraceBatteryUpdate
 *     PopAdaptiveStandbyTraceSessionSettings
 *     PspSessionObjectCreate
 *     PspShutdownCsrProcess
 *     RtlpEtcGetDwordFromPersistedState
 *     RtlpEtcIsValidFeatureId
 *     RtlpGetTokenNamedObjectPath
 *     RtlpInitNlsFileName
 *     RtlpInitNlsSectionName
 *     SdbpCheckMatchingRegistryEntry
 *     SepReadAndInsertCaps
 *     SepValidateReferencedCachedHandles
 * Callees:
 *     _vsnwprintf
 */

NTSTATUS RtlStringCchPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cchDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v4; // rbx
  int v5; // eax
  NTSTATUS v6; // edx
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  if ( !cchDest )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( cchDest > 0x7FFFFFFF )
  {
    v6 = STATUS_INVALID_PARAMETER;
    *pszDest = 0;
  }
  else
  {
    v4 = cchDest - 1;
    v5 = vsnwprintf(pszDest, cchDest - 1, pszFormat, va);
    if ( v5 < 0 || v5 > v4 )
    {
      v6 = STATUS_BUFFER_OVERFLOW;
      pszDest[v4] = 0;
    }
    else
    {
      v6 = 0;
      if ( v5 == v4 )
      {
        pszDest[v4] = 0;
      }
    }
  }
  return v6;
}
