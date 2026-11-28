/*
 * XREFs of IpngpDereferenceDriver @ 0x1C0154BAC
 * Callers:
 *     IppDefaultStopRoutine @ 0x1C0154C80 (IppDefaultStopRoutine.c)
 *     IppWaitFlc @ 0x1C0154E70 (IppWaitFlc.c)
 *     IppWaitNsip @ 0x1C0154F80 (IppWaitNsip.c)
 *     IppWaitNlp @ 0x1C01654F0 (IppWaitNlp.c)
 *     IppWaitIpsProvider @ 0x1C0167FA0 (IppWaitIpsProvider.c)
 *     Ipv4pWaitPnpEventp @ 0x1C0176400 (Ipv4pWaitPnpEventp.c)
 *     NlCleanup @ 0x1C01EF608 (NlCleanup.c)
 * Callees:
 *     <none>
 */

LONG IpngpDereferenceDriver()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&IpngpReferenceCount, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent(&IpngpAllowUnloadEvent, 0, 0);
  return result;
}
