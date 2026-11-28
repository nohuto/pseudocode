/*
 * XREFs of PmWakeupNotificationWorkItem @ 0x1C00027D4
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00026F0 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmPowerCompletion @ 0x1C0003870 (PmPowerCompletion.c)
 *     PmSetDiskAttributes @ 0x1C0003D5C (PmSetDiskAttributes.c)
 *     PmVolumeManagerArrival @ 0x1C0003FB0 (PmVolumeManagerArrival.c)
 *     PmQueryBusRelations @ 0x1C00049D8 (PmQueryBusRelations.c)
 *     PmSetPartitionAttributesMbr @ 0x1C00069E8 (PmSetPartitionAttributesMbr.c)
 *     PmInternalIoctlQueryPartitions @ 0x1C0006C18 (PmInternalIoctlQueryPartitions.c)
 *     PmIoctlReauctionDisk @ 0x1C0006E90 (PmIoctlReauctionDisk.c)
 *     PmQueryRemovalRelations @ 0x1C0007748 (PmQueryRemovalRelations.c)
 *     PmQueryRemoveDevice @ 0x1C0007828 (PmQueryRemoveDevice.c)
 *     PmRedirectRequest @ 0x1C00079A4 (PmRedirectRequest.c)
 *     PmRemoveHelper @ 0x1C0007A44 (PmRemoveHelper.c)
 *     PmSetSnapshotData @ 0x1C0008860 (PmSetSnapshotData.c)
 *     PmGrowPartition @ 0x1C000A0C4 (PmGrowPartition.c)
 * Callees:
 *     <none>
 */

void __fastcall PmWakeupNotificationWorkItem(__int64 a1)
{
  struct _IO_WORKITEM *v2; // rcx

  if ( !*(_BYTE *)(a1 + 496)
    && IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 104), *(PVOID *)(a1 + 528), &File, 1u, 0x20u) >= 0 )
  {
    KeClearEvent((PRKEVENT)(a1 + 504));
    v2 = *(struct _IO_WORKITEM **)(a1 + 528);
    *(_BYTE *)(a1 + 496) = 1;
    IoQueueWorkItem(v2, PmNotificationWorkItem, CriticalWorkQueue, 0LL);
  }
}
