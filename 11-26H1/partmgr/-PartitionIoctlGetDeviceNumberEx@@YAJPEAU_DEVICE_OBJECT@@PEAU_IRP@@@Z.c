/*
 * XREFs of ?PartitionIoctlGetDeviceNumberEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001D008
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002930 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PartitionForwardIrpSynchronously@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001D08C (-PartitionForwardIrpSynchronously@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 */

__int64 __fastcall PartitionIoctlGetDeviceNumberEx(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rsi
  int v4; // edi
  __int64 v5; // rbx

  v2 = *((_QWORD *)a1 + 8);
  v4 = PartitionForwardIrpSynchronously(a1, a2);
  if ( v4 >= 0 )
  {
    v5 = *((_QWORD *)a2 + 3);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v2 + 24) + 56LL), Executive, 0, 0, 0LL);
    *(_DWORD *)(v5 + 36) = *(_DWORD *)(v2 + 192);
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 24) + 56LL), 0);
  }
  return (unsigned int)v4;
}
