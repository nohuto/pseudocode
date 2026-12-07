/*
 * XREFs of IoRegisterFileSystem
 * Callers:
 *     RawInitialize
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     FsRtlSetDriverBacking
 *     IopIncrementDeviceObjectRefCount
 *     IopSetFsRegistrationInProgress
 *     KeLeaveCriticalRegion
 */

void __stdcall IoRegisterFileSystem(PDEVICE_OBJECT DeviceObject)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *Flink; // rdx
  ULONG DeviceType; // eax
  struct _LIST_ENTRY *v5; // rcx
  __int64 *v6; // rax
  ULONG Flags; // r8d
  struct _LIST_ENTRY *v8; // rcx
  struct _LIST_ENTRY *v9; // r8
  PVOID *v10; // rdi
  __int64 v11; // r8
  SIZE_T v12; // r9

  FsRtlSetDriverBacking(DeviceObject->DriverObject, 1u);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  IopSetFsRegistrationInProgress(1);
  ExAcquireResourceExclusiveLite(&IopDatabaseResource, 1u);
  DeviceType = DeviceObject->DeviceType;
  switch ( DeviceType )
  {
    case 0x14u:
      v5 = (struct _LIST_ENTRY *)IopNetworkFileSystemQueueHead;
      Flink = &IopNetworkFileSystemQueueHead;
      v6 = &qword_140F865F8;
      goto LABEL_9;
    case 3u:
      Flink = &IopCdRomFileSystemQueueHead;
      DeviceObject->DriverObject->Flags |= 0x80u;
      v6 = &qword_140F86618;
      v5 = (struct _LIST_ENTRY *)IopCdRomFileSystemQueueHead;
      goto LABEL_9;
    case 8u:
      Flink = &IopDiskFileSystemQueueHead;
      DeviceObject->DriverObject->Flags |= 0x80u;
      v6 = &qword_140F86578;
      v5 = (struct _LIST_ENTRY *)IopDiskFileSystemQueueHead;
      goto LABEL_9;
    case 0x20u:
      Flink = &IopTapeFileSystemQueueHead;
      DeviceObject->DriverObject->Flags |= 0x80u;
      v6 = &qword_140F86628;
      v5 = (struct _LIST_ENTRY *)IopTapeFileSystemQueueHead;
LABEL_9:
      Flags = DeviceObject->Flags;
      if ( (Flags & 0x10000) != 0 )
      {
        v8 = (struct _LIST_ENTRY *)*v6;
        Flink = *(__int64 **)(*v6 + 8);
        if ( *Flink == *v6 )
        {
          DeviceObject->Queue.ListEntry.Blink = (struct _LIST_ENTRY *)Flink;
          DeviceObject->Queue.ListEntry.Flink = v8;
          *Flink = (__int64)&DeviceObject->Queue;
          v8->Blink = &DeviceObject->Queue.ListEntry;
          break;
        }
      }
      else if ( (Flags & 0x200) != 0 )
      {
        if ( (__int64 *)v5->Blink == Flink )
        {
          DeviceObject->Queue.ListEntry.Blink = (struct _LIST_ENTRY *)Flink;
          DeviceObject->Queue.ListEntry.Flink = v5;
          v5->Blink = &DeviceObject->Queue.ListEntry;
          *Flink = (__int64)&DeviceObject->Queue;
          break;
        }
      }
      else
      {
        v9 = (struct _LIST_ENTRY *)Flink;
        while ( v5 != (struct _LIST_ENTRY *)Flink && _bittest((const signed __int32 *)&v5[-2], 9u) )
        {
          v9 = v5;
          v5 = v5->Flink;
        }
        Flink = (__int64 *)v9->Flink;
        if ( v9->Flink->Blink == v9 )
        {
          DeviceObject->Queue.ListEntry.Blink = v9;
          DeviceObject->Queue.ListEntry.Flink = (struct _LIST_ENTRY *)Flink;
          Flink[1] = (__int64)&DeviceObject->Queue;
          v9->Flink = &DeviceObject->Queue.ListEntry;
          break;
        }
      }
      __fastfail(3u);
  }
  ++IopFsRegistrationOps;
  DeviceObject->Flags &= ~0x80u;
  v10 = (PVOID *)IopFsNotifyChangeQueueHead;
  while ( v10 != &IopFsNotifyChangeQueueHead )
  {
    LOBYTE(Flink) = 1;
    v10 = (PVOID *)*v10;
    guard_dispatch_icall_no_overrides((__int64)DeviceObject, Flink);
  }
  IopSetFsRegistrationInProgress(0);
  ExReleaseResourceLite(&IopDatabaseResource);
  IopSetFsRegistrationInProgress(0);
  KeLeaveCriticalRegion();
  IopIncrementDeviceObjectRefCount((ULONG_PTR)DeviceObject, 1, v11, v12);
}
