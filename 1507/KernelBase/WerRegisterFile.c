/*
 * XREFs of WerRegisterFile @ 0x1800697B0
 * Callers:
 *     <none>
 * Callees:
 *     IsGetApplicationRecoveryCallbackWorkerPresent @ 0x180077284 (IsGetApplicationRecoveryCallbackWorkerPresent.c)
 */

HRESULT __stdcall WerRegisterFile(PCWSTR pwzFile, WER_REGISTER_FILE_TYPE regFileType, DWORD dwFlags)
{
  if ( (unsigned __int8)IsGetApplicationRecoveryCallbackWorkerPresent() )
    return WerRegisterFileWorker(pwzFile, (unsigned int)regFileType, dwFlags);
  else
    return -2147467263;
}
