/*
 * XREFs of IPsecInitializeBatchingIfNeeded @ 0x14019BFC4
 * Callers:
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x140273298 (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     IppStartBatching @ 0x140155FB8 (IppStartBatching.c)
 */

__int64 IPsecInitializeBatchingIfNeeded()
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange(&dword_1402314D8, 1, 0);
  if ( !(_DWORD)result && !IppMaxBatchSize )
    return IppStartBatching(0x20u);
  return result;
}
