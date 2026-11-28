/*
 * XREFs of _UcxIoDeviceControl @ 0x140010150
 * Callers:
 *     <none>
 * Callees:
 *     USBPORTStyle_LegacyGetUnicodeName @ 0x14000A0C8 (USBPORTStyle_LegacyGetUnicodeName.c)
 *     Controller_HandleGetFrameNumberAndQpcForTimeSync @ 0x1400142F4 (Controller_HandleGetFrameNumberAndQpcForTimeSync.c)
 *     Controller_HandleStartTrackingForTimeSync @ 0x14001C924 (Controller_HandleStartTrackingForTimeSync.c)
 *     Controller_HandleStopTrackingForTimeSync @ 0x14001C96C (Controller_HandleStopTrackingForTimeSync.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x140021180 (USBPORTStyle_UsbFdoUserIoctl.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

char __fastcall UcxIoDeviceControl(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4, __int64 a5, int a6)
{
  char v8; // di
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int UnicodeName; // eax
  int v14[6]; // [rsp+30h] [rbp-18h] BYREF

  v14[0] = 0;
  v8 = 1;
  switch ( a6 )
  {
    case 2229248:
    case 2229252:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        a3,
        0LL);
      return v8;
    case 2229256:
    case 2229284:
      UnicodeName = USBPORTStyle_LegacyGetUnicodeName(a2, a3, a4, a4, a6, v14);
      goto LABEL_15;
    case 2229304:
      UnicodeName = USBPORTStyle_UsbFdoUserIoctl(a2, a3, a4, a5, (__int64)v14);
LABEL_15:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, _QWORD))(WdfFunctions_01015 + 2120))(
        WdfDriverGlobals,
        a3,
        UnicodeName,
        (unsigned int)v14[0]);
      return v8;
    case 2229364:
      v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              a2,
              off_14002C848);
      Controller_HandleStartTrackingForTimeSync(*(_QWORD *)(v11 + 8), a3, a4, a5);
      break;
    case 2229368:
      v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              a2,
              off_14002C848);
      Controller_HandleGetFrameNumberAndQpcForTimeSync(*(_QWORD *)(v10 + 8), a3, a4, a5);
      break;
    case 2229372:
      v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             a2,
             off_14002C848);
      Controller_HandleStopTrackingForTimeSync(*(_QWORD *)(v9 + 8), a3, a4, a5);
      break;
    default:
      return 0;
  }
  return v8;
}
