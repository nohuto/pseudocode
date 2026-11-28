/*
 * XREFs of DriverEntry @ 0x14002F13C
 * Callers:
 *     GsDriverEntry @ 0x14002F010 (GsDriverEntry.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1400153C0 (__security_check_cookie.c)
 *     memset @ 0x1400157C0 (memset.c)
 *     WppInitKm @ 0x14002C8E0 (WppInitKm.c)
 *     AllocateDriverGlobalIFRLog @ 0x14002C9BC (AllocateDriverGlobalIFRLog.c)
 *     USBC_WmiDriverEntry @ 0x14002D038 (USBC_WmiDriverEntry.c)
 *     RegQueryGenericCompositeUSBDeviceString @ 0x14002D210 (RegQueryGenericCompositeUSBDeviceString.c)
 *     WppLoadTracingSupport @ 0x14002D394 (WppLoadTracingSupport.c)
 *     wil_InitializeFeatureStaging @ 0x14002F078 (wil_InitializeFeatureStaging.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  __int64 v4; // rcx
  _LIST_ENTRY *SystemRoutineAddress; // rax
  NTSTATUS result; // eax
  int v7; // edx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-148h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-138h] BYREF

  DestinationString = 0LL;
  memset(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( RtlGetVersion(&VersionInformation) >= 0
    && (VersionInformation.dwMajorVersion > 6
     || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
  {
    ExDefaultNonPagedPoolType = 512;
  }
  DriverObject->MajorFunction[22] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))USBC_Dispatch;
  DriverObject->MajorFunction[27] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))USBC_Dispatch;
  DriverObject->MajorFunction[15] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))USBC_Dispatch;
  DriverObject->MajorFunction[23] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))USBC_Dispatch;
  DriverObject->MajorFunction[14] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))USBC_Dispatch;
  DriverObject->MajorFunction[2] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))USBC_Dispatch;
  DriverObject->MajorFunction[0] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))USBC_Dispatch;
  DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))USBC_DriverUnload;
  DriverObject->DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))USBC_AddDevice;
  RegQueryGenericCompositeUSBDeviceString();
  wil_InitializeFeatureStaging();
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_USBCCGP;
  WPP_MAIN_CB.NextDevice = 0LL;
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
  WPP_MAIN_CB.DeviceExtension = 0LL;
  WPP_MAIN_CB.DeviceType = 0;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WppInitKm((__int64)DriverObject, (__int64)RegistryPath);
  AllocateDriverGlobalIFRLog();
  USBC_WmiDriverEntry(v4, (const void **)RegistryPath);
  RtlInitUnicodeString(&DestinationString, L"KseQueryDeviceFlags");
  SystemRoutineAddress = (_LIST_ENTRY *)MmGetSystemRoutineAddress(&DestinationString);
  g_DriverObject = (__int64)DriverObject;
  WPP_MAIN_CB.Queue.ListEntry.Flink = SystemRoutineAddress;
  result = SleepstudyHelper_Initialize(&g_SleepstudyLibraryHandle, DriverObject);
  if ( result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 3;
      WPP_RECORDER_SF_d(
        g_RecorderLog,
        v7,
        8,
        14,
        (__int64)&WPP_e84aa8ae2d9034c0d4fedfbc39bcd7a4_Traceguids,
        result,
        *(_QWORD *)&DestinationString.Length,
        DestinationString.Buffer);
    }
    return 0;
  }
  return result;
}
