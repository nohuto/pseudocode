/*
 * XREFs of IPSecGetActiveOperationCount @ 0x14026F0F4
 * Callers:
 *     NlCleanup @ 0x140261C24 (NlCleanup.c)
 * Callees:
 *     <none>
 */

__int64 IPSecGetActiveOperationCount()
{
  return (unsigned int)_InterlockedExchangeAdd(&dword_140230104, 0);
}
