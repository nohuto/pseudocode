/*
 * XREFs of _Init_thread_notify
 * Callers:
 *     _Init_thread_footer
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int Init_thread_notify()
{
  if ( qword_1400DFE58 )
  {
    return qword_1400DFE58(&unk_1400DFE18);
  }
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
