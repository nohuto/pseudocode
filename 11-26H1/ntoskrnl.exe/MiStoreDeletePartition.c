/*
 * XREFs of MiStoreDeletePartition
 * Callers:
 *     MiDrainCrossPartitionUsage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     MiQueueSyncModifiedWriterApc
 *     MiStoreDrainWriteSupports
 *     MiStoreReleaseReservedPageCharges
 *     MmStoreFlushOutstandingEvictions
 *     ObfDereferenceObjectWithTag
 */

void __fastcall MiStoreDeletePartition(__int64 a1)
{
  KIRQL v2; // si
  LONG *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  __int64 Object; // [rsp+30h] [rbp-69h] BYREF
  _QWORD v7[2]; // [rsp+38h] [rbp-61h] BYREF
  __int64 v8; // [rsp+48h] [rbp-51h] BYREF
  _QWORD v9[4]; // [rsp+50h] [rbp-49h] BYREF
  int v10[32]; // [rsp+70h] [rbp-29h] BYREF

  memset_0(v10, 0, 0x58uLL);
  if ( *(_DWORD *)(a1 + 1316) != -1 )
  {
    Object = 393216LL;
    v7[1] = v7;
    v8 = 393216LL;
    v7[0] = v7;
    v9[2] = a1;
    v9[1] = v9;
    v9[0] = v9;
    MiQueueSyncModifiedWriterApc(a1, (__int64)v10, (__int64)MiStoreRundownWritesApc, (__int64)&Object, &v8);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    MmStoreFlushOutstandingEvictions(*(_QWORD **)(a1 + 256));
    v2 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 2080));
    KeSetEvent((PRKEVENT)(a1 + 1464), 0, 0);
    v3 = (LONG *)(a1 + 2080);
    if ( v2 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v3);
    }
    else
    {
      ExReleaseSpinLockExclusive(v3, v2);
    }
    KeWaitForSingleObject(*(PVOID *)(a1 + 1432), WrKernel, 0, 0, 0LL);
    ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 1432), 'fPmM');
    v4 = *(void **)(a1 + 1528);
    *(_QWORD *)(a1 + 1432) = 0LL;
    ExFreePoolWithTag(v4, 0);
    v5 = *(void **)(a1 + 1536);
    *(_QWORD *)(a1 + 1528) = 0LL;
    ExFreePoolWithTag(v5, 0);
    MiStoreDrainWriteSupports((_SLIST_HEADER *)a1);
    MiStoreReleaseReservedPageCharges(a1);
  }
}
