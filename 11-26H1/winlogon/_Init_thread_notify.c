/*
 * XREFs of _Init_thread_notify @ 0x140055E84
 * Callers:
 *     _Init_thread_footer @ 0x140055DB0 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_1400DFE58 )
    return qword_1400DFE58(&unk_1400DFE18);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
