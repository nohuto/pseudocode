/*
 * XREFs of HalpQueryAcpiRealTimeClock
 * Callers:
 *     HalpUtcTimeToAcpiRealTime
 *     HalQueryRealTimeClock
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     HalpGetDynamicDevicePointer
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 */

__int64 __fastcall HalpQueryAcpiRealTimeClock(PVOID OutputBuffer)
{
  int DynamicDevicePointer; // eax
  IRP *v4; // rax
  NTSTATUS Status; // [rsp+50h] [rbp+7h] BYREF
  PVOID Object; // [rsp+58h] [rbp+Fh] BYREF
  _KEVENT Event; // [rsp+60h] [rbp+17h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp+2Fh] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+88h] [rbp+3Fh] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  Object = 0LL;
  DynamicDevicePointer = HalpGetDynamicDevicePointer((__int64)OutputBuffer, &Object);
  Status = DynamicDevicePointer;
  if ( DynamicDevicePointer == -1073741275 )
  {
    Status = STATUS_NOT_IMPLEMENTED;
  }
  else if ( DynamicDevicePointer >= 0 )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v4 = IoBuildDeviceIoControlRequest(
           0x294210u,
           (PDEVICE_OBJECT)Object,
           0LL,
           0,
           OutputBuffer,
           0x10u,
           0,
           &Event,
           &IoStatusBlock);
    if ( v4 )
    {
      Status = IofCallDriver((PDEVICE_OBJECT)Object, v4);
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
    }
    else
    {
      Status = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
    if ( Status < 0
      && HalpDiagnosticEventsRegistered
      && EtwEventEnabled(HalpDiagnosticEventHandle, &HAL_ETW_EVENT_TAD_QUERY_FAILURE) )
    {
      UserData.Ptr = (ULONGLONG)&Status;
      *(_QWORD *)&UserData.Size = 4LL;
      EtwWrite(HalpDiagnosticEventHandle, &HAL_ETW_EVENT_TAD_QUERY_FAILURE, 0LL, 1u, &UserData);
    }
  }
  return (unsigned int)Status;
}
