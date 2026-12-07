/*
 * XREFs of SepAddLuidToIndexEntry
 * Callers:
 *     SepSetProcessUniqueAttribute
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlClearAllBits
 *     RtlFindClearBitsAndSet
 *     RtlInsertEntryHashTable
 *     RtlNumberOfSetBits
 *     RtlSetBits
 *     SepCleanupMarkedForDeletionEntries
 *     SepExpandSingletonArrays
 *     SepInitSingletonEntry
 */

__int64 __fastcall SepAddLuidToIndexEntry(__int64 *a1, unsigned __int64 *a2, _RTL_DYNAMIC_HASH_TABLE_ENTRY **a3)
{
  struct _KLOCK_ENTRIES *v4; // r9
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *Pool2; // r14
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v7; // rdi
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbx
  ULONG_PTR v11; // rbp
  RTL_BITMAP *v12; // r15
  ULONG ClearBitsAndSet; // edi
  int v14; // ebx
  volatile signed __int64 *v15; // rdi
  ULONG v17; // r12d
  PVOID v18; // rdi
  _RTL_DYNAMIC_HASH_TABLE *HashTable; // [rsp+78h] [rbp+20h]

  *a3 = 0LL;
  Pool2 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'tDeS');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = (unsigned __int64 *)SeLuidToIndexMapping;
  v8 = (AutoBoost *)KeAbPreAcquire(SeLuidToIndexMapping, 0LL, 0LL, v4);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v7, v8, (struct _KTHREAD *)v7);
  }
  v11 = 1LL;
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  v12 = (RTL_BITMAP *)(SeLuidToIndexMapping + 16);
  HashTable = *(_RTL_DYNAMIC_HASH_TABLE **)(SeLuidToIndexMapping + 8);
  ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(SeLuidToIndexMapping + 16), 1u, 0);
  if ( ClearBitsAndSet == -1 )
  {
    SepCleanupMarkedForDeletionEntries();
    ClearBitsAndSet = RtlFindClearBitsAndSet(v12, 1u, 0);
    if ( ClearBitsAndSet == -1 )
    {
      v17 = RtlNumberOfSetBits(v12);
      v18 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int64)(v17 + 64) >> 3, 'tDeS');
      if ( !v18 )
      {
LABEL_22:
        v14 = -1073741801;
LABEL_23:
        ExFreePoolWithTag(Pool2, 0);
        if ( v18 )
        {
          ExFreePoolWithTag(v18, 0);
        }
        goto LABEL_13;
      }
      v14 = SepExpandSingletonArrays();
      if ( v14 < 0 )
      {
        goto LABEL_23;
      }
      ExFreePoolWithTag(v12->Buffer, 0);
      v12->Buffer = (unsigned int *)v18;
      v12->SizeOfBitMap = v17 + 64;
      RtlClearAllBits(v12);
      RtlSetBits(v12, 0, v17);
      ClearBitsAndSet = RtlFindClearBitsAndSet(v12, 1u, 0);
    }
  }
  Pool2[1].Linkage.Flink = (struct _LIST_ENTRY *)1;
  Pool2[1].Signature = ClearBitsAndSet;
  Pool2[1].Linkage.Blink = (struct _LIST_ENTRY *)*a1;
  LOBYTE(Pool2[2].Linkage.Flink) = 0;
  if ( *a1 )
  {
    v11 = *a1;
  }
  if ( !RtlInsertEntryHashTable(HashTable, Pool2, v11, 0LL) )
  {
    *((_BYTE *)v12->Buffer + ((unsigned __int64)ClearBitsAndSet >> 3)) &= ~(1 << (ClearBitsAndSet & 7));
    v18 = 0LL;
    goto LABEL_22;
  }
  v14 = 0;
  SepInitSingletonEntry(ClearBitsAndSet, *a1);
  *a2 = Pool2[1].Signature;
  *a3 = Pool2;
LABEL_13:
  v15 = (volatile signed __int64 *)SeLuidToIndexMapping;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)SeLuidToIndexMapping, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v15);
  }
  KeAbPostRelease((ULONG_PTR)v15);
  KeLeaveCriticalRegion();
  return (unsigned int)v14;
}
