/*
 * XREFs of _PnpCtxRegOpenCurrentUserKey
 * Callers:
 *     _CmDeleteCommonClassRegKeyWorker
 *     _CmDeleteDeviceInterfaceRegKeyWorker
 *     _CmDeleteDevicePanelRegKeyWorker
 *     _CmDeleteDeviceRegKeyWorker
 *     _CmOpenDevicePanelRegKeyWorker
 * Callees:
 *     _SysCtxRegOpenCurrentUserKey
 */

__int64 __fastcall PnpCtxRegOpenCurrentUserKey(_QWORD *a1, __int64 a2, __int64 a3, HANDLE *a4)
{
  if ( a1 )
  {
    a1 = (_QWORD *)a1[28];
  }
  return SysCtxRegOpenCurrentUserKey(a1, 0, 0x2000000u, a4);
}
