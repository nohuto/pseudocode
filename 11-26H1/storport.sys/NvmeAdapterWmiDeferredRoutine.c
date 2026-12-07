/*
 * XREFs of NvmeAdapterWmiDeferredRoutine
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RaidAllocatePool
 *     RaidFreeDeferredItem
 */

PSLIST_ENTRY __fastcall NvmeAdapterWmiDeferredRoutine(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _DEVICE_OBJECT *v4; // rsi
  unsigned int *v5; // r14
  _DWORD *Pool; // rax
  _DWORD *v7; // rbx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = (_DEVICE_OBJECT *)(a1 & -(__int64)((*(_BYTE *)(v2 + 144) & 8) != 0));
  if ( v4 )
  {
    v5 = (unsigned int *)(a2 + 32);
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, *(unsigned int *)(a2 + 32), 0x4D576152u, *(void **)(v2 + 8));
    v7 = Pool;
    if ( Pool )
    {
      memmove(Pool, v5, *v5);
      v7[1] = IoWMIDeviceObjectToProviderId(v4);
      *((_QWORD *)v7 + 2) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      if ( IoWMIWriteEvent(v7) < 0 )
      {
        ExFreePoolWithTag(v7, 'MWaR');
      }
    }
  }
  return RaidFreeDeferredItem((_SLIST_HEADER *)(v2 + 752), a2);
}
