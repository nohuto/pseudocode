/*
 * XREFs of _wcsnicmp
 * Callers:
 *     _RegRtlCreateTreeTransacted
 *     AslEnvVarQuery
 *     AslPathCleanUstr
 *     AslpEnvResolveVars
 *     AslpPathWildcardMakeLeaves
 *     BiCleanupLoadedStores
 *     BiCreateFileDeviceElement
 *     BiCreatePartitionDevice
 *     BiOpenSystemStore
 *     CmpGetSystemRelativeRegistryHiveFilePath
 *     CmpPreserveSystemHiveData
 *     EtwpApplyContainerFilter
 *     EtwpApplyExeFilter
 *     EtwpApplyPackageIdFilter
 *     EtwpAppStateChangeSummaryShouldLogCommandLine
 *     EtwpExpandFileName
 *     FContainCallBackAce
 *     GetAttributeName
 *     GetOperandValue
 *     GetOperatorIndexByName
 *     GetValueType
 *     IopCheckIfNotNativeDriver
 *     IopReplaceSymlinkPath
 *     IoVolumeDeviceNameToGuidPath
 *     LocalConvertStringSDToSD_Rev1
 *     LocalGetAclForString
 *     LocalpGetStringForCondition
 *     LookupSidInTable
 *     MiCacheImageSymbols
 *     NtSetSystemEnvironmentValueEx
 *     PiDevCfgMatchDriverConfigurationId
 *     PiDrvDbOverlayCopyKeys
 *     PiHotSwapGetDefaultBusRemovalPolicy
 *     PiSwFindSwDevice
 *     PiSwIrpCleanup
 *     PopIdleWakeAreIdenticalWakeSources
 *     punycode_decode
 *     punycode_encode
 *     SdbpGetManifestedMergeStubAlloc
 *     SdbpGetMergeRedirectPathInternal
 *     SdbpResolveMatchingFile
 *     SiIsValidDiskDevice
 *     VrpFindNamespaceNode
 *     VrpTranslatePath
 *     WmipGetGuidObjectInstanceInfo
 *     WmipPrepareWnodeSI
 * Callees:
 *     <none>
 */

int __cdecl wcsnicmp(const wchar_t *Str1, const wchar_t *Str2, size_t MaxCount)
{
  size_t v3; // r11
  int result; // eax
  wchar_t v7; // cx
  wchar_t v8; // r8
  wchar_t v9; // dx

  v3 = MaxCount;
  result = 0;
  if ( MaxCount )
  {
    do
    {
      v7 = *Str2;
      v8 = *Str1 + 32;
      if ( (unsigned __int16)(*Str1 - 65) > 0x19u )
      {
        v8 = *Str1;
      }
      v9 = v7 + 32;
      if ( (unsigned __int16)(v7 - 65) > 0x19u )
      {
        v9 = *Str2;
      }
      if ( !--v3 )
      {
        break;
      }
      if ( !v8 )
      {
        break;
      }
      ++Str1;
      ++Str2;
    }
    while ( v8 == v9 );
    return v8 - v9;
  }
  return result;
}
