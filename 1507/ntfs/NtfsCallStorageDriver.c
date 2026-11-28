/*
 * XREFs of NtfsCallStorageDriver @ 0x1C00108B8
 * Callers:
 *     NtfsPagingFileIo @ 0x1C0024B44 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003592C (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsNotifyVirtualDiskOfShutdownWorker @ 0x1C003F650 (NtfsNotifyVirtualDiskOfShutdownWorker.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C004A190 (NtfsPerformVerifyDiskRead.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsFsdDeviceControl @ 0x1C00DA060 (NtfsFsdDeviceControl.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00DA6D4 (NtfsDeviceIoControlAsync3.c)
 *     NtfsDeviceIoControl @ 0x1C00DA7A4 (NtfsDeviceIoControl.c)
 *     NtfsCommonPnp @ 0x1C0125D20 (NtfsCommonPnp.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01293C0 (NtfsPrepareForCriticalIo.c)
 *     NtfsDeviceIoControl2 @ 0x1C012DD9C (NtfsDeviceIoControl2.c)
 *     NtfsCommonDeviceControl @ 0x1C0171F2C (NtfsCommonDeviceControl.c)
 *     NtfsClearSfioReservation @ 0x1C01734BC (NtfsClearSfioReservation.c)
 *     NtfsGetSfioReservation @ 0x1C01735B0 (NtfsGetSfioReservation.c)
 *     NtfsSetSfioReservation @ 0x1C01741E4 (NtfsSetSfioReservation.c)
 *     NtfsRepairCopiesInternal @ 0x1C0182AAC (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDsmAction @ 0x1C01857B8 (NtfsScrubDsmAction.c)
 *     NtfsTagFileForStorageNotification @ 0x1C018A070 (NtfsTagFileForStorageNotification.c)
 *     NtfsShutdownVolume @ 0x1C01A7A6C (NtfsShutdownVolume.c)
 *     NtfsDeviceIoControlAsync @ 0x1C01E1414 (NtfsDeviceIoControlAsync.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NtfsCallStorageDriver(__int64 a1, __int64 a2, void *a3, _DWORD *a4)
{
  NTSTATUS result; // eax
  _QWORD v6[4]; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+50h] [rbp-18h]

  v6[0] = a1;
  v6[1] = a2;
  result = KeExpandKernelStackAndCalloutEx(NtfsStorageDriverCallout, v6, 0x6000uLL, 0, a3);
  if ( a4 )
  {
    if ( result >= 0 )
      *a4 = v7;
  }
  return result;
}
