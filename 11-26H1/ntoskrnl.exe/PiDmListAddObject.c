/*
 * XREFs of PiDmListAddObject
 * Callers:
 *     IopRegisterDeviceInterface
 *     PiDmListInitEnumCallback
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     CmpUnlockSiloKeyLockTracker
 *     KsepCacheLock
 *     PiDmGetObjectManagerForObjectType
 *     PiDmListAddObjectWorker
 *     PiDmObjectAcquireSharedLock
 */

_QWORD *__fastcall PiDmListAddObject(int a1, __int64 a2, struct _KTHREAD *a3, char *a4)
{
  _ERESOURCE *ObjectManagerForObjectType; // rbx
  struct _KTHREAD *v9; // rdx

  ObjectManagerForObjectType = PiDmGetObjectManagerForObjectType(*(_DWORD *)(a2 + 28));
  KsepCacheLock(v9);
  PiDmObjectAcquireSharedLock(a3);
  PiDmListAddObjectWorker(a1, ObjectManagerForObjectType, a2, (__int64)a3, a4);
  CmpUnlockSiloKeyLockTracker((signed __int64 *)&a3->Header.Lock);
  return CmpUnlockSiloKeyLockTracker((signed __int64 *)a2);
}
