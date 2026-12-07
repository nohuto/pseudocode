/*
 * XREFs of _Init_thread_wait_v2
 * Callers:
 *     _Init_thread_header
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void Init_thread_wait_v2()
{
  if ( qword_1400DFE50 )
  {
    qword_1400DFE50(&unk_1400DFE18, &stru_1400DFE28, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_1400DFE28);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&stru_1400DFE28);
  }
}
