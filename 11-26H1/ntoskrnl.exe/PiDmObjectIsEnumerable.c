/*
 * XREFs of PiDmObjectIsEnumerable
 * Callers:
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 * Callees:
 *     CmpUnlockSiloKeyLockTracker
 *     PiDmObjectAcquireSharedLock
 */

char __fastcall PiDmObjectIsEnumerable(ULONG_PTR BugCheckParameter2)
{
  int v2; // ebx

  PiDmObjectAcquireSharedLock((struct _KTHREAD *)BugCheckParameter2);
  v2 = *(_DWORD *)(BugCheckParameter2 + 32) & 1;
  CmpUnlockSiloKeyLockTracker((signed __int64 *)BugCheckParameter2);
  return v2;
}
