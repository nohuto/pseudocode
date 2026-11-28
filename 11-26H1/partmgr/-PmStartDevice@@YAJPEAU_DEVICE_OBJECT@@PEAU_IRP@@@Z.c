/*
 * XREFs of ?PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000644C
 * Callers:
 *     ?PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140024700 (-PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1400078E4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 */

__int64 __fastcall PmStartDevice(struct _DEVICE_EXTENSION **a1, struct _IRP *a2)
{
  struct _IO_WORKITEM *WorkItem; // rcx

  if ( !*(_BYTE *)(*((_QWORD *)PmControlObject + 8) + 169LL) )
    return PmStartDeviceInternal(a1[8], a2);
  WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)a1);
  if ( !WorkItem )
    return 3221225626LL;
  *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
  IoQueueWorkItemEx(WorkItem, PmStartDeviceWorkItem, HyperCriticalWorkQueue, a2);
  return 259LL;
}
