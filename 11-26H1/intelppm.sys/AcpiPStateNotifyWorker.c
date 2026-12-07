/*
 * XREFs of AcpiPStateNotifyWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiEval_PPC
 *     FireWmiEvent
 *     ProcLibCapChange
 *     ProcLibTraceProcessorSpecificEvent
 *     WPP_RECORDER_SF_
 */

void __fastcall AcpiPStateNotifyWorker(PDEVICE_OBJECT DeviceObject, _IO_WORKITEM *Context)
{
  char v3; // si
  _DWORD *DeviceExtension; // rdi
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  v3 = 0;
  IoFreeWorkItem(Context);
  DeviceExtension = DeviceObject->DeviceExtension;
  if ( (DeviceExtension[70] & 0x70000000) != 0 )
  {
    if ( (int)AcpiEval_PPC((__int64)DeviceObject->DeviceExtension, (unsigned int *)&v5) >= 0 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
        WdfDriverGlobals,
        qword_140019308,
        0LL);
      v3 = 1;
      ProcLibCapChange((__int64)DeviceExtension, v5, DeviceExtension[128], 0x64u);
      ((void (__fastcall *)(_DWORD *))qword_140019860)(DeviceExtension);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      0x5Au,
      (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
  }
  v5 = DeviceExtension[116];
  ProcLibTraceProcessorSpecificEvent(
    (__int64)DeviceExtension,
    (const EVENT_DESCRIPTOR *)L"'",
    &PPM_ETW_NOTIFY_80_HV,
    4,
    (__int64)&v5);
  FireWmiEvent((_QWORD *)DeviceExtension + 83, (__int64)(DeviceExtension + 116));
  if ( v3 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_140019308);
  }
}
