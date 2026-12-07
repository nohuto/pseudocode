/*
 * XREFs of PsIsThreadAttachedToSpecificSilo
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN PsIsThreadAttachedToSpecificSilo(PETHREAD Thread, PESILO *ThreadSilo)
{
  struct _LIST_ENTRY *Blink; // rax

  Blink = Thread[1].WaitBlock[3].WaitListEntry.Blink;
  if ( Blink == (struct _LIST_ENTRY *)-3LL )
  {
    return 0;
  }
  if ( ThreadSilo )
  {
    *ThreadSilo = (PESILO)Blink;
  }
  return 1;
}
