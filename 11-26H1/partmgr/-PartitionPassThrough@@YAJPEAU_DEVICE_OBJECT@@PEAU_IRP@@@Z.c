/*
 * XREFs of ?PartitionPassThrough@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400028B8
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002930 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlVerify@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000AF70 (-PartitionIoctlVerify@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlQueryProperty@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400258FC (-PartitionIoctlQueryProperty@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlBandmgmt@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400280BC (-PartitionIoctlBandmgmt@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PartitionSendRequest@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400028D8 (-PartitionSendRequest@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 */

int __fastcall PartitionPassThrough(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  ++*((_BYTE *)a2 + 67);
  *((_QWORD *)a2 + 23) += 72LL;
  return PartitionSendRequest(a1, a2);
}
