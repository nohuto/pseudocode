/*
 * XREFs of ExpDeleteCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExpLockCallbackListExclusive
 *     ExpUnlockCallbackListExclusive
 */

void __fastcall ExpDeleteCallback(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v6; // rdx
  _QWORD *v7; // rax

  CurrentThread = KeGetCurrentThread();
  ExpLockCallbackListExclusive((__int64)CurrentThread, a2, a3, a4);
  v6 = *(_QWORD *)(a1 + 40);
  if ( *(_QWORD *)(v6 + 8) != a1 + 40 || (v7 = *(_QWORD **)(a1 + 48), *v7 != a1 + 40) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  ExpUnlockCallbackListExclusive((__int64)CurrentThread);
}
