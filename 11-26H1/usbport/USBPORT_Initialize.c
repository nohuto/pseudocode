/*
 * XREFs of USBPORT_Initialize @ 0x180040170
 * Callers:
 *     DllInitialize @ 0x18003EC80 (DllInitialize.c)
 * Callees:
 *     USBPORT_InitBugCheck @ 0x180034B94 (USBPORT_InitBugCheck.c)
 *     USBPORT_InitializeHighResTimer @ 0x180044F14 (USBPORT_InitializeHighResTimer.c)
 *     USBPORT_InitLookasideLists @ 0x180045074 (USBPORT_InitLookasideLists.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 *     memset @ 0x1800457C0 (memset.c)
 */

__int64 USBPORT_Initialize()
{
  NTSTATUS v0; // ebx
  ULONGLONG RegHandle; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-D8h] BYREF
  _UNICODE_STRING SystemRoutineName; // [rsp+38h] [rbp-C8h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-B0h] BYREF

  RegHandle = 0LL;
  SystemRoutineName = 0LL;
  memset(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( RtlGetVersion(&VersionInformation) >= 0
    && (VersionInformation.dwMajorVersion > 6
     || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
  {
    ExDefaultMdlProtection = 0x40000000;
  }
  USBPORT_USB1fdoList.Blink = &USBPORT_USB1fdoList;
  USBPORT_USB1fdoList.Flink = &USBPORT_USB1fdoList;
  qword_18004D758 = (__int64)&USBPORT_USB2fdoList;
  USBPORT_USB2fdoList = (__int64)&USBPORT_USB2fdoList;
  USBPORT_MiniportDriverList.Blink = &USBPORT_MiniportDriverList;
  USBPORT_MiniportDriverList.Flink = &USBPORT_MiniportDriverList;
  KeInitializeSpinLock(&USBPORT_GlobalsSpinLock);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"IoTryQueueWorkItem");
  FnIoTryQueueWorkItem = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))MmGetSystemRoutineAddress(&DestinationString);
  KeInitializeEvent(&EmergencyWorkerThreadEvent, SynchronizationEvent, 1u);
  USB2LIB_HcContextSize = 7728;
  USB2LIB_TtContextSize = 6680;
  USB2LIB_EndpointContextSize = 72;
  USBPORT_BugCheckLog = USBPORT_InitBugCheck((PKBUGCHECK_REASON_CALLBACK_ROUTINE)USBPORT_BugCheckSaveLog);
  USBPORT_BugCheckData = USBPORT_InitBugCheck((PKBUGCHECK_REASON_CALLBACK_ROUTINE)USBPORT_BugCheckSaveData);
  USBPORT_BugCheckExtData = USBPORT_InitBugCheck((PKBUGCHECK_REASON_CALLBACK_ROUTINE)USBPORT_BugCheckSaveExtData);
  USBPORT_CurrentFdo = 0LL;
  USBPORT_InitLookasideLists();
  RtlInitUnicodeString(&SystemRoutineName, L"IoGetActivityIdIrp");
  g_IoGetActivityIdIrp = (__int64 (__fastcall *)(_QWORD, _QWORD))MmGetSystemRoutineAddress(&SystemRoutineName);
  USBPORT_InitializeHighResTimer();
  v0 = EtwRegister(&USBPORT_ETW_PROVIDER, (PETWENABLECALLBACK)USBPORTSVC_EtwEnableCallback, 0LL, &RegHandle);
  if ( v0 >= 0 )
  {
    EtwRegHandle = RegHandle;
    EtwSetInformation(
      RegHandle,
      (EVENT_INFO_CLASS)2,
      &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
      (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  }
  return (unsigned int)v0;
}
