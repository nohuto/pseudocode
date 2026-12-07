/*
 * XREFs of _PnpCtxRegDeleteKey
 * Callers:
 *     _CmAddDeviceToContainerWorker
 *     _CmAddPanelDeviceWorker
 *     _CmDeleteCommonClassRegKeyWorker
 *     _CmDeleteDeviceContainerRegKeyWorker
 *     _CmDeleteDeviceInterfaceRegKeyWorker
 *     _CmDeleteDevicePanelRegKeyWorker
 *     _CmDeleteDeviceRegKeyWorker
 *     _CmGetDeviceSoftwareKeyPath
 *     DrvDbDeleteObjectSubKey
 *     PiDqDeleteUserObject
 *     PipCommitPendingOsExtensionResource
 *     PipCommitPendingService
 * Callees:
 *     _RegRtlDeleteKeyTransacted
 */

__int64 __fastcall PnpCtxRegDeleteKey(__int64 a1, void *a2, const WCHAR *a3)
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
  return RegRtlDeleteKeyTransacted(a2, a3, v5);
}
