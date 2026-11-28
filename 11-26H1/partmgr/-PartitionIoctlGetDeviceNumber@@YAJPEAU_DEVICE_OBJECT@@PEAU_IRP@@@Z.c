/*
 * XREFs of ?PartitionIoctlGetDeviceNumber@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140028598
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002930 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionIoctlGetDeviceNumber(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  unsigned int v3; // esi
  __int64 v4; // rdi
  __int64 v5; // rbx

  if ( *(_DWORD *)(*((_QWORD *)a2 + 23) + 8LL) >= 0xCu )
  {
    v4 = *((_QWORD *)a1 + 8);
    v5 = *((_QWORD *)a2 + 3);
    v3 = 0;
    *(_QWORD *)v5 = 0LL;
    *(_DWORD *)(v5 + 8) = 0;
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 24) + 56LL), Executive, 0, 0, 0LL);
    *(_DWORD *)(v5 + 4) = *(_DWORD *)(*(_QWORD *)(v4 + 24) + 168LL);
    *(_DWORD *)v5 = *(_DWORD *)(*(_QWORD *)(v4 + 8) + 72LL);
    *(_DWORD *)(v5 + 8) = *(_DWORD *)(v4 + 192);
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v4 + 24) + 56LL), 0);
    *((_QWORD *)a2 + 7) = 12LL;
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v3;
}
