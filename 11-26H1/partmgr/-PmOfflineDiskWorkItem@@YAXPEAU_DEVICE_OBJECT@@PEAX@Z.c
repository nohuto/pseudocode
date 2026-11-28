/*
 * XREFs of ?PmOfflineDiskWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x14000C620
 * Callers:
 *     <none>
 * Callees:
 *     ?PmSetDiskAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_SET_DISK_ATTRIBUTES@@W4_DISK_OFFLINE_REASON@@@Z @ 0x14000ABBC (-PmSetDiskAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_SET_DISK_ATTRIBUTES@@W4_DISK_OFFLINE_REASON.c)
 *     ?PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000D7C8 (-PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 */

void __fastcall PmOfflineDiskWorkItem(_QWORD *DeviceObject, PVOID Context)
{
  __int64 v2; // rdi
  int v3; // ebx
  __int128 v4; // xmm0
  _QWORD v5[3]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v6; // [rsp+48h] [rbp-20h]

  v2 = DeviceObject[8];
  v3 = (int)Context;
  v5[0] = 40LL;
  KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
  v4 = *(_OWORD *)(v2 + 544);
  v5[2] = 3LL;
  v5[1] = 3LL;
  v6 = v4;
  if ( (int)PmSetDiskAttributes(v2, (__int64)v5, v3) >= 0 )
    PmInvalidatePartitionTableCache((struct _DEVICE_EXTENSION *)v2);
  KeReleaseMutex((PRKMUTEX)(v2 + 56), 0);
  _InterlockedExchange((volatile __int32 *)(v2 + 884), 0);
}
