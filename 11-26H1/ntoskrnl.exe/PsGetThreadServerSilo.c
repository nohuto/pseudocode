/*
 * XREFs of PsGetThreadServerSilo
 * Callers:
 *     EtwpTraceIo
 *     EtwpTraceIoInit
 *     EtwpTraceRedirectedIo
 *     EtwTracePageFault
 *     IopGetThreadActiveConsoleId
 *     KiSwapThread
 *     ObpLookupObjectName
 *     ObpReferenceCurrentDeviceMap
 * Callees:
 *     PsIsServerSilo
 */

PESILO PsGetThreadServerSilo(PETHREAD Thread)
{
  struct _LIST_ENTRY *Blink; // rdx

  Blink = Thread[1].WaitBlock[3].WaitListEntry.Blink;
  if ( Blink == (struct _LIST_ENTRY *)-3LL )
  {
    return (PESILO)Thread->Process[3].ActiveGroupsMask.Masks[0];
  }
  if ( Blink && !PsIsServerSilo((__int64)Thread[1].WaitBlock[3].WaitListEntry.Blink) )
  {
    while ( !PsIsServerSilo((__int64)Blink[81].Blink) )
    {
      ;
    }
  }
  return (PESILO)Blink;
}
