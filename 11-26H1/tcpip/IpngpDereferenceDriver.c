/*
 * XREFs of IpngpDereferenceDriver @ 0x140187664
 * Callers:
 *     IppDefaultStopRoutine @ 0x140187730 (IppDefaultStopRoutine.c)
 *     IppWaitFlc @ 0x140188780 (IppWaitFlc.c)
 *     IppWaitNsip @ 0x140188890 (IppWaitNsip.c)
 *     IppWaitIpsProvider @ 0x140193D60 (IppWaitIpsProvider.c)
 *     IppWaitNlp @ 0x1401967F0 (IppWaitNlp.c)
 *     Ipv4pWaitPnpEventp @ 0x1401A2CA0 (Ipv4pWaitPnpEventp.c)
 *     NlCleanup @ 0x140261C24 (NlCleanup.c)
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
