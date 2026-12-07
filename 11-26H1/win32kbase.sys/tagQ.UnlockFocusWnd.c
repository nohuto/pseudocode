/*
 * XREFs of ?UnlockFocusWnd@tagQ@@QEAAPEAUtagWND@@XZ
 * Callers:
 *     zzzDestroyQueue
 * Callees:
 *     HMAssignmentUnlock
 */

struct tagWND *__fastcall tagQ::UnlockFocusWnd(tagQ *this, __int64 a2, __int64 a3)
{
  __int64 i; // rdx

  for ( i = *((_QWORD *)this + 79); i; i = *(_QWORD *)(i + 1744) )
  {
    *(_QWORD *)(*(_QWORD *)(i + 480) + 32LL) = 0LL;
  }
  return (struct tagWND *)HMAssignmentUnlock((__int64 *)this + 17, 0LL, a3);
}
