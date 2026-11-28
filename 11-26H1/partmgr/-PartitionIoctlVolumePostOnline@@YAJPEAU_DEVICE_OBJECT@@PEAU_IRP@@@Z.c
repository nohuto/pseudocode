/*
 * XREFs of ?PartitionIoctlVolumePostOnline@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006AB0
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002930 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmDecrementPendingPartitionsCount@@YAXPEAU_DEVICE_EXTENSION@@J@Z @ 0x140007C6C (-PmDecrementPendingPartitionsCount@@YAXPEAU_DEVICE_EXTENSION@@J@Z.c)
 */

__int64 __fastcall PartitionIoctlVolumePostOnline(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbx
  int v3; // edi
  KIRQL v4; // al

  v2 = *((_QWORD *)a1 + 8);
  v3 = 0;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v2 + 24) + 112LL));
  if ( (*(_DWORD *)(v2 + 40) & 2) != 0 )
  {
    v3 = 1;
    *(_DWORD *)(v2 + 40) &= ~2u;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v2 + 24) + 112LL), v4);
  PmDecrementPendingPartitionsCount(*(struct _DEVICE_EXTENSION **)(v2 + 24), v3);
  return 0LL;
}
