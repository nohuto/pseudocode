/*
 * XREFs of _Init_thread_wait_v2
 * Callers:
 *     _Init_thread_header
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void Init_thread_wait_v2()
{
  if ( qword_18092C950 )
  {
    qword_18092C950(&unk_18092C918, &stru_18092C928, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_18092C928);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&stru_18092C928);
  }
}
