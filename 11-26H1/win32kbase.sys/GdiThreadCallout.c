/*
 * XREFs of GdiThreadCallout
 * Callers:
 *     <none>
 * Callees:
 *     GrepThreadCallout
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall GdiThreadCallout(__int64 a1, int a2)
{
  __int64 ThreadWin32Thread; // rax

  ThreadWin32Thread = W32GetThreadWin32Thread(a1);
  return GrepThreadCallout(
           (_QWORD *)((ThreadWin32Thread + 8) & -(__int64)(ThreadWin32Thread != 0)),
           a2,
           ThreadWin32Thread + 8);
}
