/*
 * XREFs of ?PartitionIoctlQueryProperty@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400258FC
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002930 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PartitionPassThrough@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400028B8 (-PartitionPassThrough@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionOffset@@YA_KPEAU_PARTITION_EXTENSION@@E@Z @ 0x140005CEC (-PartitionOffset@@YA_KPEAU_PARTITION_EXTENSION@@E@Z.c)
 *     ?PartitionForwardIrpSynchronously@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001D08C (-PartitionForwardIrpSynchronously@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 */

__int64 __fastcall PartitionIoctlQueryProperty(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbp
  int v5; // edi
  __int64 v7; // rsi
  char v8; // r10
  unsigned __int64 v9; // rax
  __int64 v10; // r8

  v2 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v2 + 16) < 0xCu )
  {
    v5 = -1073741820;
  }
  else
  {
    if ( **((_DWORD **)a2 + 3) != 11 )
      return (unsigned int)PartitionPassThrough(a1, a2);
    v4 = *((_QWORD *)a1 + 8);
    v5 = PartitionForwardIrpSynchronously((struct _PARTITION_EXTENSION **)a1, a2);
    if ( v5 >= 0 && *(_DWORD *)(v2 + 8) >= 0x28u )
    {
      v7 = *((_QWORD *)a2 + 3);
      if ( *(_QWORD *)(v7 + 16) )
      {
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 24) + 56LL), Executive, 0, 0, 0LL);
        PartitionOffset((struct _PARTITION_EXTENSION *)v4, 1);
        PartitionOffset((struct _PARTITION_EXTENSION *)v4, 1);
        *(_BYTE *)(v7 + 8) = v8 | 0x20;
        v9 = PartitionOffset((struct _PARTITION_EXTENSION *)v4, 1);
        *(_QWORD *)(v7 + 24) = v10 - v9;
        KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v4 + 24) + 56LL), 0);
      }
    }
  }
  *((_DWORD *)a2 + 12) = v5;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v5;
}
