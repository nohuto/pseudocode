/*
 * XREFs of GetApplicationRecoveryCallback @ 0x18006F5F0
 * Callers:
 *     <none>
 * Callees:
 *     IsGetApplicationRecoveryCallbackWorkerPresent @ 0x180077284 (IsGetApplicationRecoveryCallbackWorkerPresent.c)
 */

HRESULT __stdcall GetApplicationRecoveryCallback(
        HANDLE hProcess,
        APPLICATION_RECOVERY_CALLBACK *pRecoveryCallback,
        PVOID *ppvParameter,
        PDWORD pdwPingInterval,
        PDWORD pdwFlags)
{
  if ( (unsigned __int8)IsGetApplicationRecoveryCallbackWorkerPresent() )
    return GetApplicationRecoveryCallbackWorker(hProcess, pRecoveryCallback, ppvParameter, pdwPingInterval, pdwFlags);
  else
    return -2147467263;
}
