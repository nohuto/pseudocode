/*
 * XREFs of GdiThreadCalloutCleanup
 * Callers:
 *     <none>
 * Callees:
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall GdiThreadCalloutCleanup(__int64 a1)
{
  __int64 ThreadWin32Thread; // rax
  __int64 v2; // rcx

  ThreadWin32Thread = W32GetThreadWin32Thread(a1);
  v2 = -8LL;
  if ( ThreadWin32Thread )
  {
    v2 = ThreadWin32Thread;
  }
  return DxDdThreadCallout(v2 + 384, 0LL);
}
