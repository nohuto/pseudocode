/*
 * XREFs of IpngpDereferenceDriver
 * Callers:
 *     IppDefaultStopRoutine
 *     IppWaitFlc
 *     IppWaitIpsProvider
 *     IppWaitNlp
 *     IppWaitNsip
 *     Ipv4pWaitPnpEventp
 *     NlCleanup
 * Callees:
 *     <none>
 */

LONG IpngpDereferenceDriver()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&IpngpReferenceCount, 0xFFFFFFFF);
  if ( result == 1 )
  {
    return KeSetEvent(&IpngpAllowUnloadEvent, 0, 0);
  }
  return result;
}
