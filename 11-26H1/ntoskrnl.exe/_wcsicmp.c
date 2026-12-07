/*
 * XREFs of _wcsicmp
 * Callers:
 *     _CmGetDeclarativeFilterList
 *     _CmGetInstallerClassMappedPropertyFromRegValue
 *     _CmIsLocalMachineContainer
 *     _CmMatchLastKnownParentCallback
 *     _CmMergeFilterLists
 *     _CmUpdateDevicePanel
 *     _PnpMultiSzDeleteString
 *     _PnpMultiSzFind
 *     ArbShareDriverExclusive
 *     AslpFileGetVersionBlock
 *     AslpFileVerQueryBlock
 *     BgpFoGetFontHandle
 *     BiGetNtPartitionPathCallback
 *     BiResolveLocateFileCallback
 *     CmSelectQualifiedInstallLanguage
 *     ConstraintEval
 *     DrvDbGetDriverDatabaseMappedProperty
 *     DrvDbGetObjectSubKeyCallback
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbSetDriverDatabaseMappedProperty
 *     DrvDbSetDriverPackageMappedProperty
 *     DrvDbSuspendDatabase
 *     EtwpStartLogger
 *     GetPropertyFromPropArray
 *     IopErrorLogThread
 *     IopFileUtilWalkDirectoryTreeHelper
 *     IopIsPciRootBus
 *     LdrpResSearchResourceMappedFile
 *     LdrpSearchResourceSection_U
 *     LdrpVerifyAlternateResourceModuleEx
 *     LdrRscIsTypeExist
 *     PiBuildDeviceNodeInstancePath
 *     PiCreateDriverSwDeviceCallback
 *     PiDcHandleCustomDeviceEvent
 *     PiDcResetChildDeviceContainerCallback
 *     PiDcResetChildDeviceContainers
 *     PiDcUpdateDeviceContainerMembership
 *     PiDevCfgConfigureDeviceInterfaces
 *     PiDevCfgConfigureDeviceKeyCallback
 *     PiDevCfgEnforceDevicePolicy
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgGetDriverConfigurationKeyScope
 *     PiDevCfgGetMigrationDeviceIdScore
 *     PiDevCfgMigrateDevice
 *     PiDevCfgQueryIncludedDriverNode
 *     PiDevCfgResetDeviceKeyCallback
 *     PiDevCfgResolveVariable
 *     PiDevCfgResolveVariableKeyHandle
 *     PiDmCompareObjects
 *     PiDqActionDataGetChangedProperties
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqPropertyCallback
 *     PiDqQueryApplyObjectEvent
 *     PiDrvDbOverlayNodeHive
 *     PiDrvDbRegisterNodeCallback
 *     PiDrvDbResolveFilePathKeyValues
 *     PiDrvDbSetupNodeHive
 *     PiHotSwapGetDefaultBusRemovalPolicy
 *     PipCheckForDenyExecute
 *     PipMigrateResetDeviceCallback
 *     PiPnpRtlApplyMandatoryDeviceContainerFilters
 *     PiPnpRtlInterfaceFilterCallback
 *     PiPnpRtlObjectEventCompareObjects
 *     PiPnpRtlObjectEventWorker
 *     PipPendingServicesFilter
 *     PipUpdateDeviceProducts
 *     PiSwDeviceCompareObjects
 *     PiSwDeviceFindInterfaceEntry
 *     PiSwDeviceMakeCompatibleIds
 *     PiSwDoesCreateChangesRequireReEnum
 *     PiSwIrpStartCreateWorker
 *     PiSwStopDestroy
 *     PiSwUpdateArrayProperties
 *     PiUEventNotifyDeviceInstanceChange
 *     PiUEventNotifyDeviceInstancePropertyChange
 *     PiUEventNotifyTargetDeviceChange
 *     PnpCheckDriverDependencies
 *     PopFxIsDevicePotentialDripsConstraint
 *     PropertyEval
 *     RtlLookupAtomInAtomTable
 *     RtlpHashStringToAtom
 *     RtlpLangNameInMultiSzString
 *     RtlpMuiRegAddAlternateCodePage
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegGetOrAddStringToPool
 *     RtlpMuiRegLangInfoMatchesSpec
 *     SdbpCheckMatchingRegistryValue
 *     SdbpFindFirstNamedTagHelper
 *     SdbpFindMatchingName
 *     SdbpFindNextNamedTagHelper
 *     SdbpGetManifestedMergeStubAlloc
 *     SdbpGetMergeRedirectPathInternal
 *     SdbpGetVelocityState
 *     SdbpMatchDeviceString
 *     SiGetEspFromFirmware
 *     SiIsValidDiskDevice
 *     SiIsValidWindowsBootEntry
 *     SLQueryLicenseValueInternal
 *     StringListContains
 *     VfAssignRuleClassIdToClassDriver
 *     VfIsPCIBus
 *     VfUpdateWhitelist
 *     VhdVerifyBootDisk
 *     WmipPrepareWnodeSI
 * Callees:
 *     <none>
 */

int __cdecl wcsicmp(const wchar_t *Str1, const wchar_t *Str2)
{
  wchar_t v4; // cx
  wchar_t v5; // r9
  wchar_t v6; // dx

  do
  {
    v4 = *Str2;
    v5 = *Str1 + 32;
    if ( (unsigned __int16)(*Str1 - 65) > 0x19u )
    {
      v5 = *Str1;
    }
    v6 = v4 + 32;
    if ( (unsigned __int16)(v4 - 65) > 0x19u )
    {
      v6 = *Str2;
    }
    if ( !v5 )
    {
      break;
    }
    ++Str1;
    ++Str2;
  }
  while ( v5 == v6 );
  return v5 - v6;
}
