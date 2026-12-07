/*
 * XREFs of NtfsAsyncSendUnusedClustersHintCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer
 */

__int64 __fastcall NtfsAsyncSendUnusedClustersHintCompletionRoutine(__int64 a1, __int64 a2, _KEVENT *a3)
{
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c1395, a2);
  }
  KeSetEvent(a3, 0, 0);
  return 3221225494LL;
}
