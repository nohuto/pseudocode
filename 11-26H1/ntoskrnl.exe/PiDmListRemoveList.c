/*
 * XREFs of PiDmListRemoveList
 * Callers:
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     CmpUnlockSiloKeyLockTracker
 *     KsepCacheLock
 *     PiDmGetObjectManagerForObjectType
 *     PiDmListRemoveObjectWorker
 *     PiDmObjectAcquireSharedLock
 */

_QWORD *__fastcall PiDmListRemoveList(__int64 a1, __int64 a2, __int64 a3, struct _KTHREAD *a4)
{
  struct _KTHREAD *v5; // rdi
  _ERESOURCE *ObjectManagerForObjectType; // rax
  struct _KTHREAD *v7; // rdx
  unsigned __int64 v8; // r9
  _QWORD **v9; // r15
  __int64 v10; // rbp
  _QWORD *i; // r14

  v5 = (struct _KTHREAD *)a2;
  ObjectManagerForObjectType = PiDmGetObjectManagerForObjectType(*(_DWORD *)(a2 + 28));
  v9 = (_QWORD **)(v8 + 88);
  v10 = (__int64)ObjectManagerForObjectType;
  if ( (unsigned __int64)v7 >= v8 )
  {
    if ( (unsigned __int64)v7 > v8 )
    {
      PiDmObjectAcquireSharedLock(a4);
    }
    KsepCacheLock(v5);
  }
  else
  {
    KsepCacheLock(v7);
    PiDmObjectAcquireSharedLock(a4);
  }
  for ( i = *v9; i != v9; i = (_QWORD *)*i )
  {
    PiDmObjectAcquireSharedLock((struct _KTHREAD *)(i - 8));
    PiDmListRemoveObjectWorker(2, v10, (char *)v5, (__int64)(i - 8), 0LL);
    CmpUnlockSiloKeyLockTracker(i - 8);
  }
  if ( v5 >= a4 )
  {
    if ( v5 > a4 )
    {
      CmpUnlockSiloKeyLockTracker((signed __int64 *)&v5->Header.Lock);
      v5 = a4;
    }
  }
  else
  {
    CmpUnlockSiloKeyLockTracker((signed __int64 *)&a4->Header.Lock);
  }
  return CmpUnlockSiloKeyLockTracker((signed __int64 *)&v5->Header.Lock);
}
