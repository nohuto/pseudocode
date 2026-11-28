/*
 * XREFs of ?PartitionReferenceParent@@YAPEAU_DEVICE_OBJECT@@PEAU_PARTITION_EXTENSION@@@Z @ 0x140002C50
 * Callers:
 *     ?PartitionSendRequest@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400028D8 (-PartitionSendRequest@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002930 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionForwardIrpSynchronously@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001D08C (-PartitionForwardIrpSynchronously@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

struct _DEVICE_OBJECT *__fastcall PartitionReferenceParent(struct _PARTITION_EXTENSION *a1)
{
  KIRQL v2; // al
  void *v3; // rdi
  KIRQL v4; // bl

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*((_QWORD *)a1 + 3) + 112LL));
  v3 = (void *)*((_QWORD *)a1 + 2);
  v4 = v2;
  ObfReferenceObject(v3);
  KeReleaseSpinLock((PKSPIN_LOCK)(*((_QWORD *)a1 + 3) + 112LL), v4);
  return (struct _DEVICE_OBJECT *)v3;
}
