/*
 * XREFs of ?PartitionForwardIrpSynchronously@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001D08C
 * Callers:
 *     ?PartitionIoctlGetDeviceNumberEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001D008 (-PartitionIoctlGetDeviceNumberEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlManageBypassIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001D7D0 (-PartitionIoctlManageBypassIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlQueryProperty@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400258FC (-PartitionIoctlQueryProperty@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PartitionReferenceParent@@YAPEAU_DEVICE_OBJECT@@PEAU_PARTITION_EXTENSION@@@Z @ 0x140002C50 (-PartitionReferenceParent@@YAPEAU_DEVICE_OBJECT@@PEAU_PARTITION_EXTENSION@@@Z.c)
 */

__int64 __fastcall PartitionForwardIrpSynchronously(struct _PARTITION_EXTENSION **a1, struct _IRP *a2)
{
  _DEVICE_OBJECT *v3; // rdi

  v3 = PartitionReferenceParent(a1[8]);
  IoForwardIrpSynchronously(v3, a2);
  LODWORD(a2) = *((_DWORD *)a2 + 12);
  ObfDereferenceObject(v3);
  return (unsigned int)a2;
}
