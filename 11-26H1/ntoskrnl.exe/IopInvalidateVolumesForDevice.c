/*
 * XREFs of IopInvalidateVolumesForDevice
 * Callers:
 *     IopRemoveDevice
 *     PiIrpQueryRemoveDevice
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     IoBuildDeviceIoControlRequest
 *     IoCreateStreamFileObjectLite
 *     IofCallDriver
 *     KeInitializeEvent
 *     KeLeaveCriticalRegion
 *     KeLeaveCriticalRegionThread
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     ObOpenObjectByPointer
 *     ZwClose
 */

__int64 __fastcall IopInvalidateVolumesForDevice(PDEVICE_OBJECT DeviceObject)
{
  PDEVICE_OBJECT v1; // r14
  NTSTATUS v2; // edi
  PDEVICE_OBJECT i; // rsi
  struct _KTHREAD *CurrentThread; // rax
  PFILE_OBJECT StreamFileObjectLite; // r12
  ULONG DeviceType; // eax
  __int64 *v7; // r15
  __int64 *j; // r14
  struct _DEVICE_OBJECT *v9; // r13
  PIRP v10; // rax
  int Status; // eax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-68h] BYREF
  _KEVENT Event; // [rsp+70h] [rbp-58h] BYREF
  HANDLE InputBuffer; // [rsp+D8h] [rbp+10h] BYREF
  struct _KTHREAD *v17; // [rsp+E0h] [rbp+18h]
  PRKEVENT p_DeviceLock; // [rsp+E8h] [rbp+20h]

  v1 = DeviceObject;
  v2 = 0;
  memset(&Event, 0, sizeof(Event));
  InputBuffer = 0LL;
  IoStatusBlock = 0LL;
  for ( i = DeviceObject; ; i = i->AttachedDevice )
  {
    v17 = (struct _KTHREAD *)i;
    if ( !i )
    {
      break;
    }
    if ( i->Vpb )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      p_DeviceLock = &i->DeviceLock;
      KeWaitForSingleObject(&i->DeviceLock, Executive, 0, 0, 0LL);
      InputBuffer = 0LL;
      StreamFileObjectLite = IoCreateStreamFileObjectLite(0LL, i);
      StreamFileObjectLite->Vpb = i->Vpb;
      v2 = ObOpenObjectByPointer(StreamFileObjectLite, 0x200u, 0LL, 0, (POBJECT_TYPE)IoFileObjectType, 0, &InputBuffer);
      if ( v2 >= 0 )
      {
        v17 = KeGetCurrentThread();
        --v17->KernelApcDisable;
        ExAcquireResourceSharedLite(&IopDatabaseResource, 1u);
        DeviceType = v1->DeviceType;
        if ( DeviceType == 7 || DeviceType == 36 )
        {
          v7 = &IopDiskFileSystemQueueHead;
        }
        else
        {
          v7 = &IopCdRomFileSystemQueueHead;
          if ( DeviceType != 2 )
          {
            v7 = &IopTapeFileSystemQueueHead;
          }
        }
        KeInitializeEvent(&Event, NotificationEvent, 0);
        v2 = 0;
        for ( j = (__int64 *)*v7; j != v7 && (__int64 *)*j != v7; j = (__int64 *)*j )
        {
          v9 = (struct _DEVICE_OBJECT *)(j - 10);
          if ( *(j - 7) )
          {
            do
            {
              v9 = v9->AttachedDevice;
            }
            while ( v9->AttachedDevice );
          }
          KeResetEvent(&Event);
          v10 = IoBuildDeviceIoControlRequest(0x90054u, v9, &InputBuffer, 8u, 0LL, 0, 0, &Event, &IoStatusBlock);
          if ( !v10 )
          {
            v2 = STATUS_INSUFFICIENT_RESOURCES;
            break;
          }
          *(_WORD *)&v10->Tail.Overlay.CurrentStackLocation[-1].MajorFunction = 13;
          Status = IofCallDriver(v9, v10);
          if ( Status == 259 )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            Status = IoStatusBlock.Status;
          }
          else
          {
            IoStatusBlock.Status = Status;
            IoStatusBlock.Information = 0LL;
          }
          if ( Status == -1073741808 || Status == -1073741822 )
          {
            Status = 0;
          }
          if ( v2 >= 0 && Status < 0 )
          {
            v2 = Status;
          }
        }
        ExReleaseResourceLite(&IopDatabaseResource);
        KeLeaveCriticalRegionThread((__int64)v17);
        if ( StreamFileObjectLite )
        {
          ObfDereferenceObject(StreamFileObjectLite);
          if ( InputBuffer )
          {
            ZwClose(InputBuffer);
          }
        }
      }
      KeSetEvent(p_DeviceLock, 0, 0);
      KeLeaveCriticalRegion();
      v1 = DeviceObject;
    }
  }
  return (unsigned int)v2;
}
