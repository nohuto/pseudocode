/*
 * XREFs of _Init_thread_notify
 * Callers:
 *     _Init_thread_abort
 *     _Init_thread_footer
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int Init_thread_notify()
{
  if ( qword_1804DB410 )
  {
    return qword_1804DB410(&unk_1804DB3D0);
  }
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
