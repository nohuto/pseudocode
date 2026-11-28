/*
 * XREFs of IppCleanupSharedHashContext @ 0x1C016161C
 * Callers:
 *     NlCleanup @ 0x1C01EF608 (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS IppCleanupSharedHashContext()
{
  NTSTATUS result; // eax

  if ( IppMd5ProviderHandle )
  {
    result = BCryptCloseAlgorithmProvider(IppMd5ProviderHandle, 0);
    IppMd5ProviderHandle = 0LL;
  }
  return result;
}
