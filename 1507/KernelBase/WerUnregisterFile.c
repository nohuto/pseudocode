/*
 * XREFs of WerUnregisterFile @ 0x18006A400
 * Callers:
 *     <none>
 * Callees:
 *     IsGetApplicationRecoveryCallbackWorkerPresent @ 0x180077284 (IsGetApplicationRecoveryCallbackWorkerPresent.c)
 */

HRESULT __stdcall WerUnregisterFile(PCWSTR pwzFilePath)
{
  if ( (unsigned __int8)IsGetApplicationRecoveryCallbackWorkerPresent() )
    return WerUnregisterFileWorker(pwzFilePath);
  else
    return -2147467263;
}
