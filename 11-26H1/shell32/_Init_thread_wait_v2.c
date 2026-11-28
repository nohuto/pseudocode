/*
 * XREFs of _Init_thread_wait_v2 @ 0x1802AB148
 * Callers:
 *     _Init_thread_header @ 0x1802AB094 (_Init_thread_header.c)
 * Callees:
 *     <none>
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
