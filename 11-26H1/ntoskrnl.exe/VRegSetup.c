/*
 * XREFs of VRegSetup
 * Callers:
 *     <none>
 * Callees:
 *     IoCreateDevice
 *     memset_0
 *     ObCreateObjectTypeEx
 *     ObSetSecurityObjectByPointer
 *     PspStorageAllocSlot
 *     RtlInitUnicodeString
 *     RtlpQueryRegistryValues
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     VrpInitializeLoadedDifferencingHives
 */

__int64 __fastcall VRegSetup(PDRIVER_OBJECT DriverObject)
{
  NTSTATUS v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  __int64 result; // rax
  ULONG DeviceCharacteristics; // [rsp+20h] [rbp-69h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-49h] BYREF
  UNICODE_STRING SourceString; // [rsp+50h] [rbp-39h] BYREF
  _DWORD Src[18]; // [rsp+60h] [rbp-29h] BYREF
  void (__fastcall *v14)(__int64, __int64, __int64, struct _KLOCK_ENTRIES *); // [rsp+A8h] [rbp+1Fh]

  DestinationString = 0LL;
  SourceString = 0LL;
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E0A600, 0LL, 0LL);
  RtlpQueryRegistryValues(
    -2147483646,
    (const WCHAR *)L"Session Manager\\Configuration Manager",
    (__int64)&VrpRegistryValuesTable,
    0LL,
    DeviceCharacteristics,
    1);
  RtlInitUnicodeString(&DestinationString, L"\\Device\\VRegDriver");
  v2 = IoCreateDevice(
         DriverObject,
         0,
         &DestinationString,
         FILE_DEVICE_UNKNOWN,
         FILE_DEVICE_SECURE_OPEN,
         0,
         &VrpDeviceObject);
  if ( v2 < 0 )
  {
    KeBugCheckEx(0x51u, 0x1EuLL, v2, 1uLL, 0LL);
  }
  VrpDriverObject = (__int64)DriverObject;
  VrpActiveSilosLock = 0LL;
  v3 = ObSetSecurityObjectByPointer((__int64)VrpDeviceObject, 12, (__int64)&VrpHardCodedSdBlob);
  if ( v3 < 0 )
  {
    KeBugCheckEx(0x51u, 0x1EuLL, v3, 2uLL, 0LL);
  }
  VrpDeviceObject->Flags &= ~0x80u;
  DriverObject->DriverUnload = (PDRIVER_UNLOAD)VrpRegistryUnload;
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)VrpRegistryDispatch;
  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)VrpRegistryDispatch;
  DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)VrpIoctlDeviceDispatch;
  RtlInitUnicodeString(&SourceString, L"VRegConfigurationContext");
  memset_0(Src, 0, 0x78uLL);
  LOWORD(Src[0]) = 120;
  Src[3] = 0x20000;
  Src[4] = 0x20000;
  Src[5] = 0x20000;
  Src[2] = 256;
  Src[6] = 983040;
  Src[7] = 983040;
  v14 = VrpJobContextDelete;
  BYTE2(Src[0]) = 4;
  Src[9] = 1;
  Src[10] = 96;
  v4 = ObCreateObjectTypeEx(&SourceString, Src, 0LL, 0LL, &VrpJobContextType);
  if ( v4 < 0 )
  {
    KeBugCheckEx(0x51u, 0x1EuLL, v4, 4uLL, 0LL);
  }
  v5 = VrpInitializeLoadedDifferencingHives();
  if ( v5 < 0 )
  {
    KeBugCheckEx(0x51u, 0x1EuLL, v5, 5uLL, 0LL);
  }
  result = PspStorageAllocSlot(&VrpSiloContextSlot, v6, v7, v8);
  if ( (int)result < 0 )
  {
    KeBugCheckEx(0x51u, 0x1EuLL, (int)result, 6uLL, 0LL);
  }
  return result;
}
