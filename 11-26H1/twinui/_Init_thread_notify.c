/*
 * XREFs of _Init_thread_notify @ 0x180108450
 * Callers:
 *     _Init_thread_abort @ 0x180108340 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x18010837C (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_1804DB410 )
    return qword_1804DB410(&unk_1804DB3D0);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
