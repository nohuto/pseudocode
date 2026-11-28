/*
 * XREFs of IsGetApplicationRecoveryCallbackWorkerPresent @ 0x180077284
 * Callers:
 *     WerRegisterMemoryBlock @ 0x1800691F0 (WerRegisterMemoryBlock.c)
 *     WerRegisterFile @ 0x1800697B0 (WerRegisterFile.c)
 *     WerUnregisterFile @ 0x18006A400 (WerUnregisterFile.c)
 *     WerRegisterRuntimeExceptionModule @ 0x18006BBF0 (WerRegisterRuntimeExceptionModule.c)
 *     WerUnregisterMemoryBlock @ 0x18006DDF0 (WerUnregisterMemoryBlock.c)
 *     GetApplicationRestartSettings @ 0x18006F4E0 (GetApplicationRestartSettings.c)
 *     GetApplicationRecoveryCallback @ 0x18006F5F0 (GetApplicationRecoveryCallback.c)
 *     WerpNotifyUseStringResource @ 0x180075840 (WerpNotifyUseStringResource.c)
 *     WerUnregisterRuntimeExceptionModule @ 0x180095540 (WerUnregisterRuntimeExceptionModule.c)
 *     WerpNotifyLoadStringResource @ 0x180095580 (WerpNotifyLoadStringResource.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800785C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetApplicationRecoveryCallbackWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801B6C00 == 1 )
    return 1;
  if ( dword_1801B6C00 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"`b", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801B6C00 = 2 - (v1 != 0);
  return result;
}
