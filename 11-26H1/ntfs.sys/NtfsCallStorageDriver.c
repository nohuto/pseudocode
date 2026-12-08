/*
 * XREFs of NtfsCallStorageDriver
 * Callers:
 *     NtfsClearSfioReservation
 *     NtfsCommonDeviceControl
 *     NtfsCommonPnp
 *     NtfsDefragFileInternal
 *     NtfsDeviceIoControl
 *     NtfsDeviceIoControl2
 *     NtfsDeviceIoControlAsync
 *     NtfsDeviceIoControlAsync3
 *     NtfsFsdDeviceControl
 *     NtfsGetSfioReservation
 *     NtfsMultipleAsync
 *     NtfsNotifyVirtualDiskOfShutdownWorker
 *     NtfsPagingFileIo
 *     NtfsPagingFileIoWithNoAllocation
 *     NtfsPerformVerifyDiskRead
 *     NtfsPrepareForCriticalIo
 *     NtfsQueryStoragePoolAvailableAllocation
 *     NtfsReadBootSector
 *     NtfsRepairCopiesInternal
 *     NtfsScanEntireBitmap
 *     NtfsScrubDsmAction
 *     NtfsSendTrimRequestToStorage
 *     NtfsSetSfioReservation
 *     NtfsShutdownVolume
 *     NtfsSingleAsync
 *     NtfsTagFileForStorageNotification
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCallStorageDriver(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        _IRP *a3,
        __int64 a4,
        unsigned __int64 LowLimit,
        PVOID Context,
        NTSTATUS *a7)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r10
  char v9; // r14
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  NTSTATUS v15; // ecx
  NTSTATUS v17; // eax
  unsigned __int64 HighLimit; // [rsp+30h] [rbp-38h] BYREF
  _OWORD Parameter[2]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-10h]

  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  v20 = 0LL;
  v9 = 0;
  memset(Parameter, 0, sizeof(Parameter));
  if ( LowLimit
    && (PVOID)LowLimit != MmBadPointer
    && CurrentStackLocation[-1].MajorFunction == 4
    && (*(_DWORD *)(a4 + 24) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(LowLimit + 184) + 4LL) & 0x100) == 0 )
  {
    CurrentStackLocation[-1].Flags |= 0x20u;
  }
  if ( a1 )
  {
    v12 = *(_QWORD *)(a1 + 144);
    v13 = *(_DWORD *)(v12 + 4);
    if ( (v13 & 0x20000000) == 0 )
    {
      v9 = 1;
      *(_DWORD *)(v12 + 4) = v13 | 0x20000000;
    }
  }
  v14 = 0;
  HighLimit = 0LL;
  LowLimit = 0LL;
  IoGetStackLimits(&LowLimit, &HighLimit);
  if ( (unsigned __int64)&HighLimit - LowLimit <= 0x4800 )
  {
    *(_QWORD *)&Parameter[0] = a2;
    *((_QWORD *)&Parameter[0] + 1) = a3;
    v17 = KeExpandKernelStackAndCalloutEx(
            (PEXPAND_STACK_CALLOUT)NtfsStorageDriverCallout,
            Parameter,
            0x6000uLL,
            0,
            Context);
    v15 = v20;
    v14 = v17;
  }
  else
  {
    v15 = IofCallDriver(a2, a3);
  }
  if ( v15 == STATUS_FILE_CORRUPT_ERROR || v15 == STATUS_DISK_CORRUPT_ERROR || v15 == STATUS_EA_CORRUPT_ERROR )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v15 - 298) > 1 && (unsigned int)(v15 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v15, 0xC5ACEu);
    }
    v15 = STATUS_UNEXPECTED_IO_ERROR;
  }
  else if ( v15 == STATUS_ACCESS_DENIED )
  {
    v15 = STATUS_STORAGE_STACK_ACCESS_DENIED;
  }
  if ( a7 && (v14 & 0x80000000) == 0 )
  {
    *a7 = v15;
  }
  if ( v9 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 4LL) &= ~0x20000000u;
  }
  if ( NtfsStatusDebugFlags
    && v14
    && v14 != 294
    && v14 - 298 > 1
    && v14 < 0xFFFFFFED
    && v14 != -1073741608
    && v14 != -1073741802
    && v14 != -1073741807
    && v14 + 2147483643 > 1
    && v14 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v14, 0xC5AF8u);
  }
  return v14;
}
