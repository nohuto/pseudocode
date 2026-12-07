/*
 * XREFs of IPSecGetActiveOperationCount
 * Callers:
 *     NlCleanup
 * Callees:
 *     <none>
 */

__int64 IPSecGetActiveOperationCount()
{
  return (unsigned int)_InterlockedExchangeAdd(&dword_140230104, 0);
}
