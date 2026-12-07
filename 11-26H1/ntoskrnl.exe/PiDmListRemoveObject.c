/*
 * XREFs of PiDmListRemoveObject
 * Callers:
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     CmpUnlockSiloKeyLockTracker
 *     KsepCacheLock
 *     PiDmGetObjectManagerForObjectType
 *     PiDmListRemoveObjectWorker
 *     PiDmObjectAcquireSharedLock
 */

_QWORD *__fastcall PiDmListRemoveObject(int a1, __int64 a2, struct _KTHREAD *a3, char *a4)
{
  _ERESOURCE *ObjectManagerForObjectType; // rbx
  struct _KTHREAD *v9; // rdx

  ObjectManagerForObjectType = PiDmGetObjectManagerForObjectType(*(_DWORD *)(a2 + 28));
  KsepCacheLock(v9);
  PiDmObjectAcquireSharedLock(a3);
  PiDmListRemoveObjectWorker(a1, (__int64)ObjectManagerForObjectType, (char *)a2, (__int64)a3, a4);
  CmpUnlockSiloKeyLockTracker((signed __int64 *)&a3->Header.Lock);
  return CmpUnlockSiloKeyLockTracker((signed __int64 *)a2);
}
