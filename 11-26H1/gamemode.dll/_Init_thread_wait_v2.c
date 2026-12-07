/*
 * XREFs of _Init_thread_wait_v2
 * Callers:
 *     _Init_thread_header
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void Init_thread_wait_v2()
{
  if ( qword_18001A7D0 )
  {
    qword_18001A7D0(&unk_18001A798, &stru_18001A7A8, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_18001A7A8);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&stru_18001A7A8);
  }
}
