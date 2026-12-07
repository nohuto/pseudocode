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
  if ( qword_18092C958 )
  {
    return qword_18092C958(&unk_18092C918);
  }
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
