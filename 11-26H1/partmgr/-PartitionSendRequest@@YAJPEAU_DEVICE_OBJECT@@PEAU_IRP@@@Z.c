/*
 * XREFs of ?PartitionSendRequest@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400028D8
 * Callers:
 *     ?PartitionPassThrough@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400028B8 (-PartitionPassThrough@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlDsm@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400287D0 (-PartitionIoctlDsm@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PartitionReferenceParent@@YAPEAU_DEVICE_OBJECT@@PEAU_PARTITION_EXTENSION@@@Z @ 0x140002C50 (-PartitionReferenceParent@@YAPEAU_DEVICE_OBJECT@@PEAU_PARTITION_EXTENSION@@@Z.c)
 */

__int64 __fastcall PartitionSendRequest(struct _PARTITION_EXTENSION **a1, struct _IRP *a2)
{
  _DEVICE_OBJECT *v3; // rdi

  v3 = PartitionReferenceParent(a1[8]);
  LODWORD(a2) = IofCallDriver(v3, a2);
  ObfDereferenceObject(v3);
  return (unsigned int)a2;
}
