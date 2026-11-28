/*
 * XREFs of NtfsCallStorageDriver @ 0x1400073F0
 * Callers:
 *     NtfsPerformVerifyDiskRead @ 0x140009274 (NtfsPerformVerifyDiskRead.c)
 *     NtfsPagingFileIo @ 0x140016E90 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x140037208 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsNotifyVirtualDiskOfShutdownWorker @ 0x14004FBB0 (NtfsNotifyVirtualDiskOfShutdownWorker.c)
 *     NtfsSetSfioReservation @ 0x1400B9268 (NtfsSetSfioReservation.c)
 *     NtfsRepairCopiesInternal @ 0x1400D9DDC (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDsmAction @ 0x1400DB24C (NtfsScrubDsmAction.c)
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 *     NtfsQueryStoragePoolAvailableAllocation @ 0x1401D45D0 (NtfsQueryStoragePoolAvailableAllocation.c)
 *     NtfsDeviceIoControl @ 0x1401D7D50 (NtfsDeviceIoControl.c)
 *     NtfsMultipleAsync @ 0x1401F91D0 (NtfsMultipleAsync.c)
 *     NtfsClearSfioReservation @ 0x140201F80 (NtfsClearSfioReservation.c)
 *     NtfsFsdDeviceControl @ 0x14021D200 (NtfsFsdDeviceControl.c)
 *     NtfsCommonDeviceControl @ 0x14021D4A0 (NtfsCommonDeviceControl.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsSingleAsync @ 0x140225F48 (NtfsSingleAsync.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1402282EC (NtfsDeviceIoControlAsync3.c)
 *     NtfsTagFileForStorageNotification @ 0x14022B034 (NtfsTagFileForStorageNotification.c)
 *     NtfsShutdownVolume @ 0x14022D14C (NtfsShutdownVolume.c)
 *     NtfsDeviceIoControl2 @ 0x14022DC60 (NtfsDeviceIoControl2.c)
 *     NtfsSendTrimRequestToStorage @ 0x140232940 (NtfsSendTrimRequestToStorage.c)
 *     NtfsPrepareForCriticalIo @ 0x140232D78 (NtfsPrepareForCriticalIo.c)
 *     NtfsReadBootSector @ 0x1402430F8 (NtfsReadBootSector.c)
 *     NtfsCommonPnp @ 0x1402491D4 (NtfsCommonPnp.c)
 *     NtfsDeviceIoControlAsync @ 0x140261CC8 (NtfsDeviceIoControlAsync.c)
 *     NtfsGetSfioReservation @ 0x1402895E8 (NtfsGetSfioReservation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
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
  __int64 v7; // r10
  char v9; // r14
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  NTSTATUS v15; // ecx
  NTSTATUS v17; // eax
  unsigned __int64 HighLimit; // [rsp+30h] [rbp-38h] BYREF
  _OWORD Parameter[2]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-10h]

  v7 = *((_QWORD *)a3 + 23);
  v20 = 0LL;
  v9 = 0;
  memset(Parameter, 0, sizeof(Parameter));
  if ( LowLimit
    && (PVOID)LowLimit != MmBadPointer
    && *(_BYTE *)(v7 - 72) == 4
    && (*(_DWORD *)(a4 + 24) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(LowLimit + 184) + 4LL) & 0x100) == 0 )
  {
    *(_BYTE *)(v7 - 70) |= 0x20u;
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
    v17 = KeExpandKernelStackAndCalloutEx(NtfsStorageDriverCallout, Parameter, 0x6000uLL, 0, Context);
    v15 = v20;
    v14 = v17;
  }
  else
  {
    v15 = IofCallDriver(a2, a3);
  }
  if ( v15 == -1073741566 || v15 == -1073741774 || v15 == -1073741741 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v15 - 298) > 1 && (unsigned int)(v15 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(0LL, v15, 0xC5ACEu);
    v15 = -1073741591;
  }
  else if ( v15 == -1073741790 )
  {
    v15 = -1073740607;
  }
  if ( a7 && (v14 & 0x80000000) == 0 )
    *a7 = v15;
  if ( v9 )
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 4LL) &= ~0x20000000u;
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
