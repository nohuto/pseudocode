/*
 * XREFs of PepUpdateCoordinatedStateWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     UpdateKernelCoordinatedStates
 */

void __fastcall PepUpdateCoordinatedStateWorker(PDEVICE_OBJECT DeviceObject, _BYTE *Context)
{
  _QWORD *DeviceExtension; // rdi

  DeviceExtension = DeviceObject->DeviceExtension;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    DeviceExtension[26],
    0LL);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_140019318,
    0LL);
  byte_140019A00 = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_140019318);
  UpdateKernelCoordinatedStates(Context);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    DeviceExtension[26]);
}
