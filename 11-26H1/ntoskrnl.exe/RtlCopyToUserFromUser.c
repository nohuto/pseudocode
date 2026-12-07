/*
 * XREFs of RtlCopyToUserFromUser
 * Callers:
 *     AlpcpGetDataFromUserVaSafe
 *     AslpFileQueryExportName
 *     MiFinalizeLagePageImageMapping
 *     NtQueryInformationThread
 *     NtSetInformationProcess
 *     RtlCopyToUserFromUser$thunk$6737528492940246313
 *     SdbpReadMappedData
 * Callees:
 *     ProbeForRead
 *     RtlCopyVolatileMemory
 */

volatile void *__fastcall RtlCopyToUserFromUser(volatile void *Destination, volatile void *Source, size_t Length)
{
  ProbeForRead(Source, Length, 1u);
  ProbeForRead(Destination, Length, 1u);
  return RtlCopyVolatileMemory(Destination, Source, Length);
}
