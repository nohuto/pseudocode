/*
 * XREFs of _Init_thread_notify
 * Callers:
 *     _Init_thread_footer
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int Init_thread_notify()
{
  if ( qword_1803F8598 )
  {
    return qword_1803F8598(&unk_1803F8558);
  }
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
