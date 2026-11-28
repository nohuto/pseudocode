/*
 * XREFs of PktMonClientUninitialize @ 0x1401BC9AC
 * Callers:
 *     DriverEntry @ 0x14028D1B8 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void PktMonClientUninitialize()
{
  *((_QWORD *)&xmmword_140231D30 + 1) = 0LL;
  if ( PktMon )
  {
    if ( NmrDeregisterClient(PktMon) == 259 )
      NmrWaitForClientDeregisterComplete(PktMon);
    PktMon = 0LL;
  }
  if ( RunRefCacheAware )
  {
    ExFreeCacheAwareRundownProtection(RunRefCacheAware);
    RunRefCacheAware = 0LL;
  }
}
