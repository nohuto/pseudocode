/*
 * XREFs of TcpOffloadScheduleFlushDelayQueue @ 0x1C012E830
 * Callers:
 *     TcpFailOffload @ 0x1C012C804 (TcpFailOffload.c)
 *     TcpInitiateOffload @ 0x1C012C95C (TcpInitiateOffload.c)
 *     TcpNlClientInitiateOffloadComplete @ 0x1C0130EA0 (TcpNlClientInitiateOffloadComplete.c)
 *     TcpNlClientTerminateOffloadComplete @ 0x1C0130F40 (TcpNlClientTerminateOffloadComplete.c)
 * Callees:
 *     <none>
 */

BOOLEAN TcpOffloadScheduleFlushDelayQueue()
{
  return KeInsertQueueDpc((PRKDPC)OffloadDpcArray + HIDWORD(KeGetPcr()[1].LockArray), 0LL, 0LL);
}
