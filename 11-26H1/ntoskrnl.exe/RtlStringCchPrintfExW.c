/*
 * XREFs of RtlStringCchPrintfExW
 * Callers:
 *     _CmBuildDevicePanelId
 *     _CmGetCommonClassRegKeyPath
 *     _CmGetDeviceContainerRegKeyPath
 *     _CmGetDeviceHardwareKeyPath
 *     _CmGetDeviceInterfaceRegKeyPath
 *     _CmGetDevicePanelRegKeyPath
 *     _CmGetDeviceRegKeyPath
 *     _CmGetDeviceSoftwareKeyPath
 *     _CmOpenDeviceContainerRegKeyWorker
 *     _CmOpenDeviceRegKeyWorker
 *     _PnpDeletePropertyWorker
 *     _PnpGetGenericStoreProperty
 *     _PnpGetGenericStorePropertyLocales
 *     _PnpGetObjectProperty
 *     _PnpGetObjectPropertyWorker
 *     _PnpOpenPropertiesKey
 *     _PnpSetPropertyWorker
 *     _PnpStringFromGuid
 *     DrvDbBuildDeviceIdDriverInfMatch
 *     DrvDbCreateDatabaseNode
 *     IopCreateLegacyDeviceIds
 *     IopGetDeviceInterfaces
 *     IopInitializeBootDrivers
 *     IoReportDetectedDevice
 *     IoReportRootDevice
 *     PiCMGenerateDeviceInstance
 *     PiFindDevInstMatch
 *     PipHardwareConfigClearStartOverrideCallback
 *     PipHardwareConfigClearStartOverrides
 *     PipInitComputerIds
 *     PipMakeGloballyUniqueId
 *     PiPnpRtlCmActionCallback
 *     PiProcessDriverInstance
 *     PiRearrangeDeviceInstances
 *     PnpDriverLoadingFailed
 *     PopDiagTraceProcessorThrottleDurationPerfTrack
 *     PopDiagTraceProcessorThrottlePerfTrack
 *     RtlFormatMessageEx
 * Callees:
 *     _vsnwprintf
 *     RtlStringExHandleFillBehindNullW
 *     StringExHandleOtherFlagsW
 */

NTSTATUS RtlStringCchPrintfExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        ULONG dwFlags,
        NTSTRSAFE_PCWSTR pszFormat,
        ...)
{
  const wchar_t *v9; // r8
  wchar_t *v10; // rsi
  size_t v11; // rdi
  size_t v12; // rsi
  int v13; // eax
  NTSTATUS v14; // r15d
  NTSTATUS result; // eax
  STRSAFE_LPWSTR ppszDestEnda; // [rsp+30h] [rbp-58h] BYREF
  size_t v17[10]; // [rsp+38h] [rbp-50h] BYREF
  va_list Args; // [rsp+C0h] [rbp+38h] BYREF

  va_start(Args, pszFormat);
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( (pszDest || !cchDest) && cchDest <= 0x7FFFFFFF )
    {
      v9 = pszFormat;
      v10 = pszDest;
      ppszDestEnda = pszDest;
      v11 = cchDest;
      v17[0] = cchDest;
      if ( !pszFormat )
      {
        v9 = &SourceString;
      }
LABEL_4:
      if ( (dwFlags & 0xFFFFE000) != 0 )
      {
        v14 = STATUS_INVALID_PARAMETER;
        if ( cchDest )
        {
          *pszDest = 0;
        }
      }
      else
      {
        if ( cchDest )
        {
          v12 = cchDest - 1;
          v17[0] = 0LL;
          v13 = vsnwprintf(pszDest, cchDest - 1, v9, Args);
          if ( v13 >= 0 && v13 <= v12 )
          {
            if ( v13 == v12 )
            {
              pszDest[v12] = 0;
              v11 = 1LL;
              v10 = &pszDest[v12];
            }
            else
            {
              v10 = &pszDest[v13];
              v11 = cchDest - v13;
            }
            if ( (dwFlags & 0x200) != 0 && v11 > 1 )
            {
              RtlStringExHandleFillBehindNullW(v10, 2 * v11, dwFlags);
            }
            v14 = 0;
            goto LABEL_18;
          }
          pszDest[v12] = 0;
          v11 = 1LL;
          v10 = &pszDest[v12];
          v17[0] = 1LL;
          ppszDestEnda = v10;
        }
        else
        {
          v14 = 0;
          if ( !*v9 )
          {
LABEL_18:
            if ( ppszDestEnd )
            {
              *ppszDestEnd = v10;
            }
            result = v14;
            if ( pcchRemaining )
            {
              *pcchRemaining = v11;
            }
            return result;
          }
          if ( !pszDest )
          {
            v14 = STATUS_INVALID_PARAMETER;
            goto LABEL_14;
          }
        }
        v14 = STATUS_BUFFER_OVERFLOW;
      }
LABEL_14:
      if ( (dwFlags & 0x1C00) != 0 && cchDest )
      {
        StringExHandleOtherFlagsW(pszDest, 2 * cchDest, (size_t)v9, &ppszDestEnda, v17, dwFlags);
        v10 = ppszDestEnda;
        v11 = v17[0];
      }
      if ( v14 != STATUS_BUFFER_OVERFLOW )
      {
        return v14;
      }
      goto LABEL_18;
    }
  }
  else if ( cchDest - 1 <= 0x7FFFFFFE )
  {
    v9 = pszFormat;
    v10 = pszDest;
    ppszDestEnda = pszDest;
    v11 = cchDest;
    v17[0] = cchDest;
    goto LABEL_4;
  }
  result = STATUS_INVALID_PARAMETER;
  if ( cchDest )
  {
    *pszDest = 0;
  }
  return result;
}
