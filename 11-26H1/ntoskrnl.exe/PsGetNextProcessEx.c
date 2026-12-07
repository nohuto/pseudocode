/*
 * XREFs of PsGetNextProcessEx
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PspLockProcessListShared
 *     PspUnlockProcessListShared
 */

unsigned __int64 __fastcall PsGetNextProcessEx(_QWORD *Object, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // r14
  __int64 *v6; // rbp
  int v7; // esi
  __int64 *v8; // rbx

  CurrentThread = KeGetCurrentThread();
  v6 = 0LL;
  v7 = 0;
  PspLockProcessListShared((__int64)CurrentThread, a2, a3, a4);
  v8 = (__int64 *)PsActiveProcessHead;
  if ( Object )
  {
    v8 = (__int64 *)Object[59];
  }
  while ( v8 != &PsActiveProcessHead )
  {
    v6 = v8 - 59;
    if ( ObReferenceObjectSafeWithTag(v8 - 59, 'tlfD') )
    {
      v7 = 1;
      break;
    }
    v8 = (__int64 *)*v8;
  }
  PspUnlockProcessListShared((__int64)CurrentThread);
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'tlfD');
  }
  return (unsigned __int64)v6 & -(__int64)(v7 != 0);
}
