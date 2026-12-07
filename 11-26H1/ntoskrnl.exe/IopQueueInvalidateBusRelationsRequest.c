/*
 * XREFs of IopQueueInvalidateBusRelationsRequest
 * Callers:
 *     IoInvalidateDeviceRelations
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     IoAddTriageDumpDataBlock
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     ObfReferenceObjectWithTag
 */

void __fastcall IopQueueInvalidateBusRelationsRequest(_QWORD *Object, int a2, __int64 a3, SIZE_T a4)
{
  __int64 v6; // rax
  _QWORD *Pool2; // rsi
  int v8; // edx
  unsigned __int8 CurrentIrql; // bl
  char v10; // bp
  _QWORD *v11; // rax
  bool v12; // di
  __int64 v13; // rdx
  __int64 v14; // r8
  SIZE_T v15; // r9
  __int64 v16; // rcx
  _WORD *v17; // rcx
  __int64 v18; // r8
  SIZE_T v19; // r9
  __int64 v20; // rax
  __int64 v21; // rsi
  __int64 v22; // r8
  SIZE_T v23; // r9
  __int64 v24; // r8
  SIZE_T v25; // r9
  _WORD *v26; // rcx
  __int64 v27; // r8
  SIZE_T v28; // r9
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  SIZE_T v32; // r9

  if ( !Object )
  {
    goto LABEL_2;
  }
  v6 = *(_QWORD *)(Object[39] + 40LL);
  if ( !v6 || (*(_DWORD *)(v6 + 396) & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock((__int64)Object, (PVOID)*((unsigned __int16 *)Object + 1), a3, a4);
    v16 = Object[1];
    if ( v16 )
    {
      IoAddTriageDumpDataBlock(v16, (PVOID)(unsigned int)*(__int16 *)(v16 + 2), v14, v15);
      v17 = (_WORD *)(Object[1] + 56LL);
      if ( *v17 )
      {
        IoAddTriageDumpDataBlock((__int64)v17, (PVOID)2, v14, v15);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(Object[1] + 64LL),
          (PVOID)*(unsigned __int16 *)(Object[1] + 56LL),
          v18,
          v19);
      }
    }
    v20 = Object[39];
    v21 = *(_QWORD *)(v20 + 40);
    if ( v21 )
    {
      IoAddTriageDumpDataBlock(*(_QWORD *)(v20 + 40), (PVOID)0x388, v14, v15);
      if ( *(_WORD *)(v21 + 40) )
      {
        IoAddTriageDumpDataBlock(v21 + 40, (PVOID)2, v22, v23);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v21 + 48), (PVOID)*(unsigned __int16 *)(v21 + 40), v24, v25);
      }
      v26 = (_WORD *)(*(_QWORD *)(Object[39] + 40LL) + 56LL);
      if ( *v26 )
      {
        IoAddTriageDumpDataBlock((__int64)v26, (PVOID)2, v22, v23);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(Object[39] + 40LL) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(Object[39] + 40LL) + 56LL),
          v27,
          v28);
      }
      v29 = *(_QWORD *)(*(_QWORD *)(Object[39] + 40LL) + 16LL);
      if ( v29 && *(_WORD *)(v29 + 56) )
      {
        IoAddTriageDumpDataBlock(v29 + 56, (PVOID)2, v22, v23);
        v30 = *(_QWORD *)(*(_QWORD *)(Object[39] + 40LL) + 16LL);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v30 + 64), (PVOID)*(unsigned __int16 *)(v30 + 56), v31, v32);
      }
    }
LABEL_2:
    KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)Object, 0LL, 0LL);
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'oipP');
  if ( Pool2 )
  {
    ObfReferenceObjectWithTag(Object, 'epnP');
    Pool2[2] = Object;
    *((_DWORD *)Pool2 + 6) = a2;
    if ( KeGetCurrentIrql() < 2u )
    {
      v10 = 1;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v8) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v8);
      }
    }
    else
    {
      CurrentIrql = 0;
      v10 = 0;
    }
    KeAcquireSpinLockAtDpcLevel(&IoInvalidateBusRelationsLock);
    v11 = (_QWORD *)qword_140F86088;
    v12 = IoInvalidateBusRelationsQueue == (_QWORD)&IoInvalidateBusRelationsQueue;
    if ( *(__int64 **)qword_140F86088 != &IoInvalidateBusRelationsQueue )
    {
      __fastfail(3u);
    }
    *Pool2 = &IoInvalidateBusRelationsQueue;
    Pool2[1] = v11;
    *v11 = Pool2;
    qword_140F86088 = (__int64)Pool2;
    KxReleaseSpinLock(&IoInvalidateBusRelationsLock);
    if ( v10 )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v13) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
      }
      __writecr8(CurrentIrql);
    }
    if ( v12 )
    {
      ExQueueWorkItem(&IoInvalidateBusRelationsWorkItem, DelayedWorkQueue);
    }
  }
}
