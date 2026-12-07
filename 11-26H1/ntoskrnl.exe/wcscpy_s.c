/*
 * XREFs of wcscpy_s
 * Callers:
 *     AslPathToNetworkPathNt
 *     BcdGetSystemStorePath
 *     BgpFwLibraryInitialize
 *     BiConvertBootEnvironmentDeviceToNt
 *     BiConvertNtDeviceToBootEnvironment
 *     BiCreateFileDeviceElement
 *     CmDeleteKeyRecursive
 *     CmpCreateHwProfileFriendlyName
 *     ExpConvertArcName
 *     ExpCreateOutputARC
 *     ExpCreateOutputNT
 *     ExpCreateOutputSIGNATURE
 *     ExpFindArcName
 *     ExpParseArcPathName
 *     ExpTranslateEfiPath
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeInitialization
 *     HalGetEnvironmentVariableEx
 *     HalpQueryDebuggerInformation
 *     HalpQueryProfileSourceList
 *     HalpRegisterDeviceInUse
 *     HalSetEnvironmentVariableEx
 *     HdlspKernelAddLogEntry
 *     LocalConvertAclToString
 *     LocalConvertSDToStringSD_Rev1
 *     LocalGetStringForControl
 *     LocalGetStringForSid
 *     NtLockProductActivationKeys
 *     PnprGetPluginDriverImagePath
 *     RtlConvertSidToUnicodeString
 * Callees:
 *     xHalTimerWatchdogStop
 */

errno_t __cdecl wcscpy_s(wchar_t *Dst, rsize_t SizeInWords, const wchar_t *Src)
{
  wchar_t *v3; // r9
  errno_t v4; // ebx
  wchar_t v5; // ax

  v3 = Dst;
  if ( Dst && SizeInWords )
  {
    if ( Src )
    {
      while ( 1 )
      {
        v5 = *Src;
        *Dst = *Src;
        if ( !v5 )
        {
          return 0;
        }
        ++Dst;
        ++Src;
        if ( !--SizeInWords )
        {
          v4 = 34;
          goto LABEL_8;
        }
      }
    }
    else
    {
      v4 = 22;
LABEL_8:
      *v3 = 0;
      xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
      return v4;
    }
  }
  else
  {
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return 22;
  }
}
