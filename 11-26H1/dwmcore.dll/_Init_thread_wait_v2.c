/*
 * XREFs of _Init_thread_wait_v2
 * Callers:
 *     _Init_thread_header
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void Init_thread_wait_v2()
{
  if ( qword_1803F8590 )
  {
    qword_1803F8590(&unk_1803F8558, &stru_1803F8568, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_1803F8568);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&stru_1803F8568);
  }
}
