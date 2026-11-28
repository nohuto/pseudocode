/*
 * XREFs of IPSecGetActiveOperationCount @ 0x1C01F20E0
 * Callers:
 *     NlCleanup @ 0x1C01EF608 (NlCleanup.c)
 * Callees:
 *     <none>
 */

__int64 IPSecGetActiveOperationCount()
{
  return (unsigned int)_InterlockedExchangeAdd(&dword_1C01C7B84, 0);
}
