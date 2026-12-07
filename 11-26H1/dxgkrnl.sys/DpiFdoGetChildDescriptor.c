/*
 * XREFs of DpiFdoGetChildDescriptor
 * Callers:
 *     ?GetIntegratedDisplayIntendedUsage@KernelDriver@@UEBAJPEAW4_DXGK_DISPLAY_USAGE@@@Z
 *     ?GetIntegratedDisplayLinkInfo@KernelDriver@@UEBAJAEAU_DXGK_MONITORLINKINFO@@@Z
 *     DpEvalAcpiMethod
 *     DpiFdoHandleTargetConnectionState
 *     DpiGetIntegratedDisplayOrientationOverrides
 *     DpiGetMonitorColorimetryOverride
 *     DpiGetMonitorNativeTimingOverride
 *     DpiPdoHandleChildConnectionChange
 *     DpiPdoIsChildConnected
 *     DpiPdoPollingWorkItem
 *     DpiProcessOpmVmBusRequest
 *     DpiSetTargetAdjustedColorimetry
 *     DpiSetTargetAdjustedColorimetry2
 *     DxgkQueryConnectionChanges
 * Callees:
 *     <none>
 */

_QWORD *__fastcall DpiFdoGetChildDescriptor(__int64 a1, int a2)
{
  _QWORD *v2; // r8
  bool v3; // zf
  _QWORD *result; // rax

  v2 = *(_QWORD **)(a1 + 3600);
  while ( v2 != (_QWORD *)(a1 + 3600) )
  {
    v3 = *((_DWORD *)v2 - 2) == a2;
    result = v2 - 4;
    v2 = (_QWORD *)*v2;
    if ( v3 )
    {
      return result;
    }
  }
  return 0LL;
}
