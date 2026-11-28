/*
 * XREFs of RssStopNsiProvider @ 0x140263780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RssStopNsiProvider()
{
  NTSTATUS result; // eax

  NmrDeregisterProvider(RssNsiProviderHandle);
  result = NmrWaitForProviderDeregisterComplete(RssNsiProviderHandle);
  RssStartedModules &= ~8uLL;
  return result;
}
