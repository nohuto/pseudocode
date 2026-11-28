/*
 * XREFs of UsbDevice_AbortFromHub @ 0x140002258
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x140002690 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1400032E0 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 *     WPP_RECORDER_SF_q @ 0x14000DBA8 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall UsbDevice_AbortFromHub(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  char v5; // [rsp+28h] [rbp-10h]

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v5 = a2;
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      5,
      51,
      (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
      v5);
  }
  *(_QWORD *)(a1 + 400) = v2;
  *(_QWORD *)(a1 + 384) = UsbDevice_CompleteUsbDeviceAbortToHub;
  return UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet(a1, 3957522880LL);
}
