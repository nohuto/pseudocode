/*
 * XREFs of PspAttachSession
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     KiStackAttachProcess
 *     ObfDereferenceObjectWithTag
 *     PsGetSessionById
 *     PspLockProcessListExclusive
 *     PspUnlockProcessListExclusive
 */

__int64 __fastcall PspAttachSession(unsigned int a1, __int64 a2, _KPROCESS **a3)
{
  __int64 *SessionById; // rax
  _KPROCESS *v6; // rbx
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v9; // rsi

  *a3 = 0LL;
  SessionById = PsGetSessionById(a1);
  v6 = (_KPROCESS *)SessionById;
  if ( !SessionById )
  {
    return 3221225738LL;
  }
  CurrentThread = KeGetCurrentThread();
  v9 = SessionById[93];
  PspLockProcessListExclusive((__int64)CurrentThread);
  if ( (*(_DWORD *)(v9 + 4) & 2) != 0 )
  {
    PspUnlockProcessListExclusive((__int64)CurrentThread);
    ObfDereferenceObjectWithTag(v6, 'yQsP');
    return 3221225738LL;
  }
  ++*(_DWORD *)(v9 + 52);
  PspUnlockProcessListExclusive((__int64)CurrentThread);
  KiStackAttachProcess(v6, 0, a2);
  result = 0LL;
  *a3 = v6;
  return result;
}
