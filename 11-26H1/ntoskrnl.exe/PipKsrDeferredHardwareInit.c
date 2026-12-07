/*
 * XREFs of PipKsrDeferredHardwareInit
 * Callers:
 *     PipKsrCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoInvalidateDeviceRelations
 *     KeWaitForSingleObject
 *     MmEnumerateSystemImages
 *     PnpMarkHalDeviceNode
 *     PnpRequestDeviceAction
 *     PnpWaitForQuiescentDeviceActionQueue
 */

__int64 PipKsrDeferredHardwareInit()
{
  __int64 v0; // rcx
  __int64 result; // rax
  int v2; // [rsp+50h] [rbp+8h] BYREF
  __int64 v3; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0LL;
  v2 = 0;
  if ( !IopInitHalDeviceNode )
  {
    KeWaitForSingleObject(&KiPhase1InitializationComplete, Executive, 0, 0, 0LL);
    PnpRequestDeviceAction(0LL, 28, 0, 0LL, 0LL, 0LL, 0LL);
    KeWaitForSingleObject(&PnpEnumerationLock, Executive, 0, 0, 0LL);
    guard_dispatch_icall_no_overrides(v0);
    v2 = 0;
    guard_dispatch_icall_no_overrides(58LL, 8LL, &v3, &v2);
    PnpMarkHalDeviceNode(v3);
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(IopInitHalDeviceNode + 32), BusRelations);
    PnpWaitForQuiescentDeviceActionQueue();
    result = MmEnumerateSystemImages((__int64)MiFreeBootDriverInitializationCode, 0LL);
    stru_140E2D510.SchedulerApcFill3[9] = 1;
  }
  return result;
}
