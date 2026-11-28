/*
 * XREFs of IppDeleteNeighborsUnderNSLock @ 0x1C00800E8
 * Callers:
 *     IppDeleteSubInterface @ 0x1C008020C (IppDeleteSubInterface.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C00876A8 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppUninitializeNeighbor @ 0x1C008B3F8 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C008B450 (IppDeleteNeighbor.c)
 */

void __fastcall IppDeleteNeighborsUnderNSLock(_QWORD *a1, _LIST_ENTRY *a2)
{
  __int64 v4; // rcx
  char v5; // r14
  _RTL_DYNAMIC_HASH_TABLE *v6; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rax
  _LIST_ENTRY **p_Blink; // rbx
  __int64 v9; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-30h] BYREF

  v4 = a1[41];
  v5 = 0;
  v6 = (_RTL_DYNAMIC_HASH_TABLE *)(v4 + 16);
  RtlAcquireWriteLockAtDpcLevel(v4, &LockHandle);
  RtlInitEnumerationHashTable(v6, &Enumerator);
  while ( 1 )
  {
    v7 = RtlEnumerateEntryHashTable(v6, &Enumerator);
    if ( !v7 )
      break;
    p_Blink = &v7[-2].Linkage.Blink;
    if ( a1 == (_QWORD *)v7[-2].Signature && (!a2 || a2 == p_Blink[2]) )
    {
      v5 = 1;
      IppUninitializeNeighbor(&v7[-2].Linkage.Blink);
      LOBYTE(v9) = 1;
      IppDeleteNeighbor(p_Blink, v9);
    }
  }
  RtlEndEnumerationHashTable(v6, &Enumerator);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(*a1 + 4LL));
}
