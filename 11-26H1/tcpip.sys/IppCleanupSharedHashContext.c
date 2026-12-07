/*
 * XREFs of IppCleanupSharedHashContext
 * Callers:
 *     NlCleanup
 * Callees:
 *     <none>
 */

NTSTATUS IppCleanupSharedHashContext()
{
  NTSTATUS result; // eax

  if ( IppSha256ProviderHandle )
  {
    result = BCryptCloseAlgorithmProvider(IppSha256ProviderHandle, 0);
    IppSha256ProviderHandle = 0LL;
  }
  if ( IppMd5ProviderHandle )
  {
    result = BCryptCloseAlgorithmProvider(IppMd5ProviderHandle, 0);
    IppMd5ProviderHandle = 0LL;
  }
  return result;
}
