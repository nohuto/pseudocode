/*
 * XREFs of _Init_thread_wait_v2
 * Callers:
 *     _Init_thread_header
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void Init_thread_wait_v2()
{
  if ( qword_180724A18 )
  {
    qword_180724A18(&unk_1807249E0, &stru_1807249F0, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_1807249F0);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&stru_1807249F0);
  }
}
