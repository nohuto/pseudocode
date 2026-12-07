/*
 * XREFs of MicrosoftTelemetryAssertTriggeredNoArgsKM
 * Callers:
 *     TcpDelayOrScheduleAck
 *     TcpDequeueTcbSend
 *     TcpHistogramIncrement
 *     TcpInspectReceive
 *     TcpProcessFastDatagramBatch
 *     TcpShutdownTcb
 *     TcpStartTimerTcbInternal
 *     TcpTcbAcceptDatagram
 *     TcpTcbFastDatagram
 *     TcpTcbReceive
 *     TcpTcbSend
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker
 */

void MicrosoftTelemetryAssertTriggeredNoArgsKM()
{
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  MicrosoftTelemetryAssertTriggeredWorker(retaddr, 0, 0LL, 0xFFFFFFFF, 0xFFFFFFFF, 0LL);
}
