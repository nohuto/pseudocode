/*
 * XREFs of _Init_thread_notify @ 0x1802AB100
 * Callers:
 *     _Init_thread_abort @ 0x1802AAFF0 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x1802AB02C (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_180724A20 )
    return qword_180724A20(&unk_1807249E0);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
