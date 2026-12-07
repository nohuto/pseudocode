/*
 * XREFs of ?WaitMaskIncludesUserInput@@YA_NI@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     <none>
 */

bool __fastcall WaitMaskIncludesUserInput(__int64 a1, __int64 a2)
{
  _QWORD *CurrentThreadWin32Thread; // rax

  if ( (a1 & 7) == 7 )
  {
    return 1;
  }
  if ( (a1 & 6) == 0 )
  {
    return 0;
  }
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
  }
  return *(_QWORD *)(CurrentThreadWin32Thread[58] + 128LL) != 0LL;
}
