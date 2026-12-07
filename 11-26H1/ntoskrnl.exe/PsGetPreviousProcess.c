/*
 * XREFs of PsGetPreviousProcess
 * Callers:
 *     NtGetNextProcess
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PspLockProcessListShared
 *     PspUnlockProcessListShared
 */

unsigned __int64 __fastcall PsGetPreviousProcess(_QWORD *Object, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // r14
  __int64 *v6; // rbp
  int v7; // esi
  __int64 *v8; // rbx

  CurrentThread = KeGetCurrentThread();
  v6 = 0LL;
  v7 = 0;
  PspLockProcessListShared((__int64)CurrentThread, a2, a3, a4);
  v8 = (__int64 *)qword_140F0B468;
  if ( Object )
  {
    v8 = (__int64 *)Object[60];
  }
  while ( v8 != &PsActiveProcessHead )
  {
    v6 = v8 - 59;
    if ( ObReferenceObjectSafeWithTag(v8 - 59, 'nEsP') )
    {
      v7 = 1;
      break;
    }
    v8 = (__int64 *)v8[1];
  }
  PspUnlockProcessListShared((__int64)CurrentThread);
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'nEsP');
  }
  return (unsigned __int64)v6 & -(__int64)(v7 != 0);
}
