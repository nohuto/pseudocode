/*
 * XREFs of IopStoreBootDriveLetter
 * Callers:
 *     IopMarkBootPartition
 * Callees:
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     IoGetDeviceObjectPointer
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     RtlGetHostNtSystemRoot
 *     RtlInitUnicodeString
 *     RtlUnicodeStringPrintf
 *     RtlWriteRegistryValue
 */

__int64 __fastcall IopStoreBootDriveLetter(__int64 a1)
{
  NTSTATUS DeviceObjectPointer; // ebx
  IRP *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  UNICODE_STRING *HostNtSystemRoot; // rdi
  wchar_t *Buffer; // rcx
  PFILE_OBJECT FileObject; // [rsp+50h] [rbp+7h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp+Fh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp+1Fh] BYREF
  struct _KEVENT Object; // [rsp+78h] [rbp+2Fh] BYREF
  char OutputBuffer; // [rsp+B8h] [rbp+6Fh] BYREF
  int ValueData; // [rsp+C0h] [rbp+77h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+C8h] [rbp+7Fh] BYREF

  ValueData = 0;
  DeviceObject = 0LL;
  FileObject = 0LL;
  OutputBuffer = 0;
  DestinationString = 0LL;
  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\MountPointManager");
  DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0x80u, &FileObject, &DeviceObject);
  if ( DeviceObjectPointer >= 0 )
  {
    Object.Header.WaitListHead.Blink = &Object.Header.WaitListHead;
    LOWORD(Object.Header.Lock) = 0;
    Object.Header.WaitListHead.Flink = &Object.Header.WaitListHead;
    Object.Header.Size = 6;
    Object.Header.SignalState = 0;
    v3 = IoBuildDeviceIoControlRequest(0x6DC044u, DeviceObject, 0LL, 0, &OutputBuffer, 1u, 0, &Object, &IoStatusBlock);
    if ( v3 )
    {
      DeviceObjectPointer = IofCallDriver(DeviceObject, v3);
      if ( DeviceObjectPointer == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        DeviceObjectPointer = IoStatusBlock.Status;
      }
      if ( DeviceObjectPointer >= 0 )
      {
        HostNtSystemRoot = (UNICODE_STRING *)RtlGetHostNtSystemRoot(v5, v4, v6, v7);
        HostNtSystemRoot->MaximumLength = 520;
        HostNtSystemRoot->Buffer = (wchar_t *)(MmWriteableSharedUserData + 48);
        DeviceObjectPointer = RtlUnicodeStringPrintf(HostNtSystemRoot, L"%C:%S", (unsigned int)OutputBuffer, a1);
        if ( DeviceObjectPointer >= 0 )
        {
          Buffer = HostNtSystemRoot->Buffer;
          HostNtSystemRoot->Length -= 2;
          Buffer[(unsigned __int64)HostNtSystemRoot->Length >> 1] = 0;
          ValueData = OutputBuffer;
          DeviceObjectPointer = RtlWriteRegistryValue(2u, 0LL, L"SystemBootDriveLetter", 4u, &ValueData, 4u);
        }
      }
    }
    else
    {
      DeviceObjectPointer = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  if ( FileObject )
  {
    ObfDereferenceObjectWithTag(FileObject, 'tlfD');
  }
  return (unsigned int)DeviceObjectPointer;
}
