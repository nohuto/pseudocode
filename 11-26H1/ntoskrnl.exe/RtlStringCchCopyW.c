/*
 * XREFs of RtlStringCchCopyW
 * Callers:
 *     _CmDeviceClassesSubkeyCallback
 *     _CmDevicePanelEnumSubkeyCallback
 *     _CmEnumSubkeyCallback
 *     _CmGetDeviceContainerIdFromBase
 *     AslEnvGetSysNativeDirPathForGuestBuf
 *     AslEnvGetSystem32DirPathBuf
 *     AslPathCombine
 *     AslPathSplit
 *     AslPathToSystemPathBuf
 *     AslPathWildcardFindFirst
 *     AslpEnvResolveVars
 *     AslStringDuplicate
 *     BapdpProcessVsmKeyBlobs
 *     CarCopyRuleViolationDetails
 *     CarReportDifPluginRuleViolation
 *     GetPrintableOperandValue
 *     IopStoreSystemPartitionInformation
 *     PipMakeGloballyUniqueId
 *     PopFxInitializeSocSubsystemStaticInfo
 *     PopLogNotifyDevice
 *     PpmRegisterProfiles
 *     RtlFormatMessageEx
 *     RtlpGetTokenNamedObjectPath
 *     RtlpInitNlsFileName
 *     SdbpCreateSearchDBContext
 *     SdbpGetPathAppPatchPreRS3
 *     SdbQueryDataExTagID
 *     TtmNotifyDeviceArrival
 *     TtmpPublishDeviceEvent
 *     WmipMangleInstanceName
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchCopyW(NTSTRSAFE_PWSTR pszDest, size_t cchDest, NTSTRSAFE_PCWSTR pszSrc)
{
  NTSTRSAFE_PWSTR v3; // r9
  __int64 v4; // rax
  NTSTATUS result; // eax

  v3 = pszDest;
  if ( !cchDest )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( cchDest > 0x7FFFFFFF )
  {
    result = STATUS_INVALID_PARAMETER;
  }
  else
  {
    v4 = 2147483646LL;
    do
    {
      if ( !v4 )
      {
        break;
      }
      if ( !*pszSrc )
      {
        break;
      }
      *v3++ = *pszSrc++;
      --v4;
      --cchDest;
    }
    while ( cchDest );
    pszDest = v3 - 1;
    if ( cchDest )
    {
      pszDest = v3;
    }
    result = cchDest == 0 ? 0x80000005 : 0;
  }
  *pszDest = 0;
  return result;
}
