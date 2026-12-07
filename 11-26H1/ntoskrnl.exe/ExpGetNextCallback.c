/*
 * XREFs of ExpGetNextCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExpLockCallbackListShared
 *     ExpUnlockCallbackListExclusive
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 */

unsigned __int64 __fastcall ExpGetNextCallback(_QWORD *Object, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // r14
  int v6; // esi
  __int64 *v7; // rbp
  __int64 *v8; // rbx

  CurrentThread = KeGetCurrentThread();
  v6 = 0;
  v7 = 0LL;
  ExpLockCallbackListShared((__int64)CurrentThread, a2, a3, a4);
  v8 = (__int64 *)ExpCallbackListHead;
  if ( Object )
  {
    v8 = (__int64 *)Object[5];
  }
  while ( v8 != &ExpCallbackListHead )
  {
    v7 = v8 - 5;
    if ( ObReferenceObjectSafeWithTag(v8 - 5, 'nExE') )
    {
      v6 = 1;
      break;
    }
    v8 = (__int64 *)*v8;
  }
  ExpUnlockCallbackListExclusive((__int64)CurrentThread);
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'nExE');
  }
  return (unsigned __int64)v7 & -(__int64)(v6 != 0);
}
