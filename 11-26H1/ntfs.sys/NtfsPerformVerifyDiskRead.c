/*
 * XREFs of NtfsPerformVerifyDiskRead
 * Callers:
 *     NtfsPerformVerifyOperation
 *     NtfsReadBootSector
 * Callees:
 *     NtfsCallStorageDriver
 *     NtfsFreeMdl
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 NtfsPerformVerifyDiskRead(__int64 a1, __int64 a2, void *a3, ...)
{
  PIRP v6; // rax
  _IRP *v7; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int Status; // ebx
  _MDL *MdlAddress; // rcx
  _KEVENT Object[2]; // [rsp+40h] [rbp-38h] BYREF
  LARGE_INTEGER StartingOffset; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  __int64 Length; // [rsp+A0h] [rbp+28h]
  va_list va1; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  StartingOffset.QuadPart = va_arg(va1, _QWORD);
  Length = va_arg(va1, _QWORD);
  memset(Object, 0, 24);
  KeInitializeEvent(Object, NotificationEvent, 0);
  v6 = IoBuildAsynchronousFsdRequest(3u, *(PDEVICE_OBJECT *)(a2 + 224), a3, Length, (PLARGE_INTEGER)va, 0LL);
  v7 = v6;
  if ( v6 )
  {
    v6->Tail.Overlay.CurrentStackLocation[-1].Flags |= 2u;
    CurrentStackLocation = v6->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsDsmMapOrAllocationCompletionRoutine;
    CurrentStackLocation[-1].Context = Object;
    CurrentStackLocation[-1].Control = -32;
    NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(a2 + 224), v7, a2, 0LL, (PVOID)NtfsReserveStackStorage, 0LL);
    KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
    Status = v7->IoStatus.Status;
    MdlAddress = v7->MdlAddress;
    if ( MdlAddress )
    {
      NtfsFreeMdl(MdlAddress);
      v7->MdlAddress = 0LL;
    }
    IoFreeIrp(v7);
    if ( NtfsStatusDebugFlags
      && Status
      && Status != 294
      && Status - 298 > 1
      && Status < 0xFFFFFFED
      && Status != -1073741608
      && Status != -1073741802
      && Status != -1073741807
      && Status + 2147483643 > 1
      && Status != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, Status, 0x23124Eu);
    }
    return Status;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x2311FBu);
    }
    return 3221225626LL;
  }
}
