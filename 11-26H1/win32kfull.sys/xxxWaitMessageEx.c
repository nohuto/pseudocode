/*
 * XREFs of xxxWaitMessageEx
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     xxxHelpLoop
 *     xxxMNLoop
 * Callees:
 *     ClientWaitMessageExMPH
 *     xxxSleepThread2
 */

volatile void *__fastcall xxxWaitMessageEx(__int64 a1, __int64 a2, enum SLEEP_STATUS *a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  _QWORD *CurrentThreadWin32Thread; // rax

  v4 = a2;
  v5 = a1;
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
  }
  if ( *(int *)(CurrentThreadWin32Thread[60] + 28LL) > 0 )
  {
    return ClientWaitMessageExMPH(v5, v4);
  }
  else
  {
    return (volatile void *)xxxSleepThread2(v5, v4, 1, 0, a3);
  }
}
