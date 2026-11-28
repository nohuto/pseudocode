/*
 * XREFs of WerUnregisterMemoryBlock @ 0x18006DDF0
 * Callers:
 *     <none>
 * Callees:
 *     IsGetApplicationRecoveryCallbackWorkerPresent @ 0x180077284 (IsGetApplicationRecoveryCallbackWorkerPresent.c)
 */

HRESULT __stdcall WerUnregisterMemoryBlock(PVOID pvAddress)
{
  if ( (unsigned __int8)IsGetApplicationRecoveryCallbackWorkerPresent() )
    return WerUnregisterMemoryBlockWorker(pvAddress);
  else
    return -2147467263;
}
