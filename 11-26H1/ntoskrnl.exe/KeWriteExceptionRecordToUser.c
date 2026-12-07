/*
 * XREFs of KeWriteExceptionRecordToUser
 * Callers:
 *     KiDispatchException
 * Callees:
 *     RtlCopyToUser
 *     RtlSetUserMemory
 */

volatile void *__fastcall KeWriteExceptionRecordToUser(char *Destination, char *Source)
{
  RtlSetUserMemory(Destination, 0, 0x98uLL);
  RtlCopyToUser(Destination, Source, 0x1CuLL);
  return RtlCopyToUser(Destination + 32, Source + 32, 8LL * *((unsigned int *)Source + 6));
}
