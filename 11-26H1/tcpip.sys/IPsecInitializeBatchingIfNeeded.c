/*
 * XREFs of IPsecInitializeBatchingIfNeeded
 * Callers:
 *     IPSecUpdateLarvalInboundSaHndlr
 * Callees:
 *     IppStartBatching
 */

__int64 IPsecInitializeBatchingIfNeeded()
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange(&dword_1402314D8, 1, 0);
  if ( !(_DWORD)result && !IppMaxBatchSize )
  {
    return IppStartBatching(0x20u);
  }
  return result;
}
