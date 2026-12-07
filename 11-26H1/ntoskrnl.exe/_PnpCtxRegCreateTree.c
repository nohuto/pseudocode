/*
 * XREFs of _PnpCtxRegCreateTree
 * Callers:
 *     _CmOpenCommonClassRegKeyWorker
 *     _CmOpenDeviceContainerRegKeyWorker
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     _CmOpenDevicePanelRegKeyWorker
 *     _CmOpenDeviceRegKeyWorker
 *     _PnpOpenPropertiesKey
 *     DrvDbLoadDatabaseNode
 *     DrvDbOpenObjectRegKey
 *     PiDrvDbQuerySyncNodesUpdated
 *     PipUpdateDeviceProducts
 * Callees:
 *     _RegRtlCreateTreeTransacted
 */

__int64 __fastcall PnpCtxRegCreateTree(
        __int64 a1,
        void *a2,
        const wchar_t *a3,
        ULONG a4,
        ACCESS_MASK DesiredAccess,
        void *a6,
        HANDLE *KeyHandle,
        ULONG *a8)
{
  __int64 v8; // rax
  UNICODE_STRING *v9; // rcx

  if ( a1 && (v8 = *(_QWORD *)(a1 + 224)) != 0 )
  {
    v9 = *(UNICODE_STRING **)(v8 + 8);
  }
  else
  {
    v9 = 0LL;
  }
  return RegRtlCreateTreeTransacted(a2, a3, a4, DesiredAccess, a6, 0, KeyHandle, a8, v9);
}
