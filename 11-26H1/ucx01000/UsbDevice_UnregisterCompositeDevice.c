/*
 * XREFs of UsbDevice_UnregisterCompositeDevice @ 0x140011F2C
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x14000E510 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140015C58 (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UsbDevice_UnregisterCompositeDevice(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  __int64 v6; // rbp
  unsigned int v7; // ebx
  int v8; // edx

  v2 = (KSPIN_LOCK *)(a1 + 360);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 360));
  v6 = *(_QWORD *)(a1 + 352);
  v7 = 0;
  if ( v6 )
  {
    *(_QWORD *)(a1 + 352) = 0LL;
    *(_QWORD *)(a1 + 344) = 0LL;
    *(_DWORD *)(a1 + 336) = 0;
    KeReleaseSpinLock(v2, v5);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v6);
  }
  else
  {
    KeReleaseSpinLock(v2, v5);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        5,
        58,
        (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids);
    }
    v7 = -1073741436;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           v7);
}
