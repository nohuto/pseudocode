/*
 * XREFs of RssStartNsiProvider @ 0x1C02156D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RssStartNsiProvider()
{
  NTSTATUS result; // eax

  ExInitializeRundownProtection(&RssNsiProviderReference);
  ExWaitForRundownProtectionRelease(&RssNsiProviderReference);
  result = NmrRegisterProvider(&RssNsiProviderNotify, 0LL, &RssNsiProviderHandle);
  if ( result >= 0 )
    _InterlockedExchangeAdd(&RssStartedModules, 0x10u);
  return result;
}
