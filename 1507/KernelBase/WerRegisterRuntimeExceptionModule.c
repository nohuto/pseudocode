/*
 * XREFs of WerRegisterRuntimeExceptionModule @ 0x18006BBF0
 * Callers:
 *     <none>
 * Callees:
 *     IsGetApplicationRecoveryCallbackWorkerPresent @ 0x180077284 (IsGetApplicationRecoveryCallbackWorkerPresent.c)
 */

HRESULT __stdcall WerRegisterRuntimeExceptionModule(PCWSTR pwszOutOfProcessCallbackDll, PVOID pContext)
{
  if ( (unsigned __int8)IsGetApplicationRecoveryCallbackWorkerPresent() )
    return WerRegisterRuntimeExceptionModuleWorker(pwszOutOfProcessCallbackDll, pContext);
  else
    return -2147467263;
}
