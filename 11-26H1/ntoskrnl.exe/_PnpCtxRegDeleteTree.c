/*
 * XREFs of _PnpCtxRegDeleteTree
 * Callers:
 *     _CmDeleteCommonClassRegKeyWorker
 *     _CmDeleteDeviceContainerRegKeyWorker
 *     _CmDeleteDeviceInterfaceRegKeyWorker
 *     _CmDeleteDevicePanelRegKeyWorker
 *     _CmDeleteDeviceRegKeyWorker
 *     _CmRemoveDeviceFromContainerWorker
 *     _CmRemovePanelDeviceWorker
 *     _PnpSetPropertyWorker
 *     DrvDbDeleteObjectSubKey
 *     PiDevCfgConfigureDevice
 *     PiDevCfgConfigureSoftwareDevices
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgFreeVariable
 *     PiDevCfgInitResolveContext
 *     PiDevCfgResetDeviceDriverSettings
 *     PiDqDeleteUserObject
 *     PipCommitPendingOsExtensionResource
 *     PipCommitPendingService
 *     PipHardwareConfigActivateService
 *     PipInitComputerIds
 *     PipMigrateCleanService
 *     PpDevCfgProcessDeviceOperations
 *     PpDevCfgProcessDeviceReset
 * Callees:
 *     _RegRtlDeleteTreeInternal
 */

__int64 __fastcall PnpCtxRegDeleteTree(__int64 a1, void *a2, const WCHAR *a3)
{
  __int64 v4; // rax
  __int64 v5; // r8

  if ( a1 && (v4 = *(_QWORD *)(a1 + 224)) != 0 )
  {
    v5 = *(_QWORD *)(v4 + 8);
  }
  else
  {
    v5 = 0LL;
  }
  return RegRtlDeleteTreeInternal(a2, a3, v5, 0);
}
