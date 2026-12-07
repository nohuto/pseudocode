/*
 * XREFs of RawMountVolume
 * Callers:
 *     RawFileSystemControl
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     IoCreateDevice
 *     IoCreateStreamFileObjectLite
 *     IoDeleteDevice
 *     IoReportTargetDeviceChangeAsynchronous
 *     KeReleaseGuardedMutex
 *     ObfDereferenceObject
 *     PnpGetRelatedTargetDevice
 *     RawCleanupVcb
 *     RawInitializeVcb
 *     RawScanDeletedList
 */

NTSTATUS __fastcall RawMountVolume(__int64 *a1)
{
  __int64 v2; // r15
  NTSTATUS result; // eax
  ULONG v4; // eax
  PDEVICE_OBJECT v5; // rbx
  int v6; // esi
  struct _FILE_OBJECT *StreamFileObjectLite; // r15
  struct _DEVICE_OBJECT *CurrentIrp; // r14
  __int64 v9; // rcx
  PDEVICE_OBJECT DeviceObject; // [rsp+40h] [rbp-98h] BYREF
  struct _FILE_OBJECT *v11; // [rsp+48h] [rbp-90h]
  PDEVICE_OBJECT v12; // [rsp+50h] [rbp-88h]
  _OWORD NotificationStructure[4]; // [rsp+58h] [rbp-80h] BYREF

  DeviceObject = 0LL;
  RawScanDeletedList();
  v2 = a1[2];
  if ( *(_WORD *)(v2 + 304) > 0x1000u )
  {
    return STATUS_UNRECOGNIZED_VOLUME;
  }
  result = IoCreateDevice(
             *(PDRIVER_OBJECT *)(a1[5] + 8),
             0x160u,
             0LL,
             FILE_DEVICE_DISK_FILE_SYSTEM,
             0,
             0,
             &DeviceObject);
  if ( result >= 0 )
  {
    v4 = *(_DWORD *)(v2 + 152);
    v5 = DeviceObject;
    if ( v4 > DeviceObject->AlignmentRequirement )
    {
      DeviceObject->AlignmentRequirement = v4;
    }
    v5->SectorSize = *(_WORD *)(v2 + 304);
    v5->Flags |= 0x10u;
    v12 = v5 + 1;
    v6 = RawInitializeVcb(&v5[1].Type, a1[2], a1[1]);
    if ( v6 < 0 )
    {
      RawCleanupVcb((PFSRTL_ADVANCED_FCB_HEADER)&v5[1]);
      IoDeleteDevice(v5);
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)&v5[1].Dpc.TargetInfoAsUlong + 8LL) = v5;
      *(_DWORD *)(*(_QWORD *)&v5[1].Dpc.TargetInfoAsUlong + 24LL) = -1;
      *(_WORD *)(*(_QWORD *)&v5[1].Dpc.TargetInfoAsUlong + 6LL) = 0;
      v5->Flags &= ~0x80u;
      v5->StackSize = *(_BYTE *)(v2 + 76) + 1;
      v11 = 0LL;
      memset(NotificationStructure, 0, 62);
      StreamFileObjectLite = IoCreateStreamFileObjectLite(0LL, v5);
      v11 = StreamFileObjectLite;
      *(&v5[1].Queue.Wcb.NumberOfMapRegisters + 1) += 2;
      LODWORD(v5[1].Queue.Wcb.DeviceObject) += 2;
      LODWORD(NotificationStructure[0]) = 4063233;
      *((_QWORD *)&NotificationStructure[1] + 1) = 0LL;
      LODWORD(NotificationStructure[2]) = -1;
      *(_QWORD *)((char *)&NotificationStructure[2] + 4) = 1LL;
      HIDWORD(NotificationStructure[2]) = 6;
      LODWORD(NotificationStructure[3]) = 16;
      DWORD1(NotificationStructure[3]) = *(_DWORD *)L"RAW";
      WORD4(NotificationStructure[3]) = aRaw[2];
      CurrentIrp = 0LL;
      DeviceObject = 0LL;
      if ( (int)PnpGetRelatedTargetDevice(StreamFileObjectLite, &DeviceObject) >= 0 )
      {
        if ( DeviceObject )
        {
          CurrentIrp = (struct _DEVICE_OBJECT *)DeviceObject->CurrentIrp;
        }
        *(GUID *)((char *)NotificationStructure + 4) = GUID_IO_VOLUME_MOUNT;
        IoReportTargetDeviceChangeAsynchronous(CurrentIrp, NotificationStructure, 0LL, 0LL);
        ObfDereferenceObject(CurrentIrp);
      }
      ObfDereferenceObject(StreamFileObjectLite);
      *(&v5[1].Queue.Wcb.NumberOfMapRegisters + 1) -= 2;
      LODWORD(v5[1].Queue.Wcb.DeviceObject) -= 2;
      ExAcquireFastMutex(&RawGlobalLock);
      v9 = RawMountedQueue;
      if ( *(__int64 **)(RawMountedQueue + 8) != &RawMountedQueue )
      {
        __fastfail(3u);
      }
      v5[1].DeviceQueue.DeviceListHead.Blink = (struct _LIST_ENTRY *)RawMountedQueue;
      v5[1].DeviceQueue.Lock = (KSPIN_LOCK)&RawMountedQueue;
      *(_QWORD *)(v9 + 8) = (char *)v5 + 512;
      RawMountedQueue = (__int64)&v5[1].DeviceQueue.DeviceListHead.Blink;
      KeReleaseGuardedMutex(&RawGlobalLock);
    }
    return v6;
  }
  return result;
}
