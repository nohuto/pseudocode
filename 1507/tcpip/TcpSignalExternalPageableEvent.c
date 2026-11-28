/*
 * XREFs of TcpSignalExternalPageableEvent @ 0x1C011B300
 * Callers:
 *     TcpEnqueueLoopbackTcbSend @ 0x1C011A9B4 (TcpEnqueueLoopbackTcbSend.c)
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C012934C (TcpMppNppEvaluationHelper.c)
 */

LONG TcpSignalExternalPageableEvent()
{
  LONG result; // eax

  result = KeReadStateEvent(HighNonPagedPoolEvent);
  if ( !result )
    return TcpMppNppEvaluationHelper();
  return result;
}
