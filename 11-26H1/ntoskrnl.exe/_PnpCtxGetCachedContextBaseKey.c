/*
 * XREFs of _PnpCtxGetCachedContextBaseKey
 * Callers:
 *     _CmDeleteCommonClassRegKeyWorker
 *     _CmDeleteDeviceContainerRegKeyWorker
 *     _CmDeleteDeviceInterfaceRegKeyWorker
 *     _CmDeleteDevicePanelRegKeyWorker
 *     _CmDeleteDeviceRegKeyWorker
 *     _CmDeleteInstallerClassMappedPropertyFromCoInstallers
 *     _CmGetDevicesInBaseContainerList
 *     _CmGetMatchingCommonClassListWorker
 *     _CmGetMatchingDeviceContainerList
 *     _CmGetMatchingDeviceListForSubkey
 *     _CmGetMatchingDevicePanelListWorker
 *     _CmGetMatchingFilteredDeviceInterfaceListWorker
 *     _CmOpenCommonClassRegKeyWorker
 *     _CmOpenDeviceContainerRegKeyWorker
 *     _CmOpenDevicePanelRegKeyWorker
 *     _CmRemovePanelDeviceWorker
 *     _CmSetInstallerClassMappedPropertyFromCoInstallers
 *     _PnpCtxOpenContextBaseKey
 *     DrvDbLoadDatabaseNode
 *     IopInitializePlugPlayServices
 *     NtDisableLastKnownGood
 *     NtEnableLastKnownGood
 *     PiCMDeleteDeviceKey
 *     PiDevCfgConfigureDeviceLocation
 *     PiDevCfgOpenDeviceMigrationKey
 *     PipCommitPendingOsExtensionResource
 *     PipCommitPendingService
 *     PipHardwareConfigClearStartOverrides
 *     PipHardwareConfigInit
 *     PipHardwareConfigOpenKey
 *     PipMakeGloballyUniqueId
 *     PipMigratePnpState
 *     PipProcessPendingOsExtensionResources
 *     PipProcessPendingServices
 *     PipUpdateDeviceProducts
 *     PnpCheckDriverDependencies
 *     PnpOpenCCSPnpRegKey
 *     PnprGetPluginDriverImagePath
 * Callees:
 *     _PnpCtxGetCachedNodeBaseKey
 */

__int64 __fastcall PnpCtxGetCachedContextBaseKey(__int64 a1, int a2, _QWORD *a3)
{
  __int64 *v4; // rax
  __int64 v6; // rcx
  int v7; // ecx

  v4 = *(__int64 **)(a1 + 8LL * a2 + 96);
  if ( !v4 )
  {
    if ( a2 <= 10 )
    {
      switch ( a2 )
      {
        case 10:
          goto LABEL_8;
        case 4:
          goto LABEL_6;
        case 5:
          goto LABEL_8;
        case 6:
          goto LABEL_6;
        case 7:
          goto LABEL_6;
      }
      v7 = a2 - 8;
      if ( a2 == 8 )
      {
        goto LABEL_6;
      }
    }
    else
    {
      if ( a2 == 11 )
      {
        goto LABEL_8;
      }
      if ( a2 == 12 || a2 == 13 )
      {
        goto LABEL_6;
      }
      v7 = a2 - 14;
      if ( a2 == 14 )
      {
        goto LABEL_8;
      }
    }
    if ( v7 == 1 )
    {
LABEL_8:
      v6 = *(_QWORD *)(a1 + 56);
      v4 = (__int64 *)(v6 - 16);
      if ( v6 != a1 + 56 )
      {
        goto LABEL_7;
      }
    }
LABEL_6:
    v4 = *(__int64 **)(a1 + 88);
LABEL_7:
    *(_QWORD *)(a1 + 8LL * a2 + 96) = v4;
  }
  return PnpCtxGetCachedNodeBaseKey(a1, v4, a2, a3);
}
