/*
 * XREFs of WerRegisterMemoryBlock @ 0x1800691F0
 * Callers:
 *     <none>
 * Callees:
 *     IsGetApplicationRecoveryCallbackWorkerPresent @ 0x180077284 (IsGetApplicationRecoveryCallbackWorkerPresent.c)
 */

HRESULT __stdcall WerRegisterMemoryBlock(PVOID pvAddress, DWORD dwSize)
{
  if ( (unsigned __int8)IsGetApplicationRecoveryCallbackWorkerPresent() )
    return WerRegisterMemoryBlockWorker(pvAddress, dwSize);
  else
    return -2147467263;
}
