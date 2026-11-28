/*
 * XREFs of ?PartitionIoctlVerify@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000AF70
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002930 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PartitionPassThrough@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400028B8 (-PartitionPassThrough@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmEnumerateOverlaps@@YAJPEAU_LIST_ENTRY@@_K1P6AJW4_PM_OVERLAP_TYPE@@PEAU_PM_PATCH@@11PEAX@Z4@Z @ 0x140002D50 (-PmEnumerateOverlaps@@YAJPEAU_LIST_ENTRY@@_K1P6AJW4_PM_OVERLAP_TYPE@@PEAU_PM_PATCH@@11PEAX@Z4@Z.c)
 */

__int64 __fastcall PartitionIoctlVerify(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rax
  int v5; // esi
  __int64 v7; // rdi
  __int64 v8; // r15
  KIRQL v9; // bl
  __int128 v10; // [rsp+30h] [rbp-58h] BYREF
  __int128 v11; // [rsp+40h] [rbp-48h]

  v2 = *((_QWORD *)a2 + 23);
  v10 = 0LL;
  v11 = 0LL;
  if ( *(_DWORD *)(v2 + 16) >= 0x10u )
  {
    v7 = *((_QWORD *)a1 + 8);
    v8 = *((_QWORD *)a2 + 3);
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v7 + 24) + 112LL));
    v5 = PmEnumerateOverlaps(
           (struct _LIST_ENTRY *)(v7 + 312),
           *(_QWORD *)v8,
           (char *)*(unsigned int *)(v8 + 8),
           (int (__high *)(enum _PM_OVERLAP_TYPE, struct _PM_PATCH *, unsigned __int64, unsigned __int64, void *))PartitionOverlapCount,
           &v10);
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v7 + 24) + 112LL), v9);
    if ( v5 >= 0 )
    {
      if ( (_DWORD)v11 == 1 )
      {
        *(_QWORD *)v8 = *((_QWORD *)&v11 + 1);
        return (unsigned int)PartitionPassThrough(a1, a2);
      }
      v5 = -1073741637;
    }
  }
  else
  {
    v5 = -1073741820;
  }
  *((_DWORD *)a2 + 12) = v5;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v5;
}
