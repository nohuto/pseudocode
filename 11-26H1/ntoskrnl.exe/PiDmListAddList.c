/*
 * XREFs of PiDmListAddList
 * Callers:
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     CmpUnlockSiloKeyLockTracker
 *     KsepCacheLock
 *     PiDmGetObjectManagerForObjectType
 *     PiDmListAddObjectWorker
 *     PiDmObjectAcquireSharedLock
 */

_QWORD *__fastcall PiDmListAddList(__int64 a1, __int64 a2, __int64 a3, struct _KTHREAD *a4)
{
  struct _KTHREAD *v5; // rdi
  _ERESOURCE *ObjectManagerForObjectType; // rax
  unsigned __int64 v7; // rdx
  struct _KTHREAD *v8; // r9
  void **p_KernelStack; // r15
  _ERESOURCE *v10; // rbp
  void **i; // r14

  v5 = (struct _KTHREAD *)a2;
  ObjectManagerForObjectType = PiDmGetObjectManagerForObjectType(*(_DWORD *)(a2 + 28));
  p_KernelStack = &v8->KernelStack;
  v10 = ObjectManagerForObjectType;
  if ( v7 < (unsigned __int64)v8 )
  {
    KsepCacheLock(v5);
    PiDmObjectAcquireSharedLock(a4);
  }
  else
  {
    if ( v7 > (unsigned __int64)v8 )
    {
      PiDmObjectAcquireSharedLock(v8);
    }
    KsepCacheLock(v5);
  }
  for ( i = (void **)*p_KernelStack; i != p_KernelStack; i = (void **)*i )
  {
    PiDmObjectAcquireSharedLock((struct _KTHREAD *)(i - 8));
    PiDmListAddObjectWorker(2, v10, (__int64)v5, (__int64)(i - 8), 0LL);
    CmpUnlockSiloKeyLockTracker((signed __int64 *)i - 8);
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
