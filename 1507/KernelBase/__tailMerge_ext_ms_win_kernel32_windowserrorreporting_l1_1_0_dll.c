/*
 * XREFs of __tailMerge_ext_ms_win_kernel32_windowserrorreporting_l1_1_0_dll @ 0x180077350
 * Callers:
 *     __imp_load_WerRegisterMemoryBlockWorker @ 0x180077330 (__imp_load_WerRegisterMemoryBlockWorker.c)
 *     __imp_load_WerUnregisterRuntimeExceptionModuleWorker @ 0x1800773D0 (__imp_load_WerUnregisterRuntimeExceptionModuleWorker.c)
 *     __imp_load_WerRegisterFileWorker @ 0x1800773F0 (__imp_load_WerRegisterFileWorker.c)
 *     __imp_load_WerUnregisterFileWorker @ 0x180077410 (__imp_load_WerUnregisterFileWorker.c)
 *     __imp_load_WerUnregisterMemoryBlockWorker @ 0x180077430 (__imp_load_WerUnregisterMemoryBlockWorker.c)
 *     __imp_load_GetApplicationRestartSettingsWorker @ 0x180077450 (__imp_load_GetApplicationRestartSettingsWorker.c)
 *     __imp_load_WerRegisterRuntimeExceptionModuleWorker @ 0x180077470 (__imp_load_WerRegisterRuntimeExceptionModuleWorker.c)
 *     __imp_load_GetApplicationRecoveryCallbackWorker @ 0x180077490 (__imp_load_GetApplicationRecoveryCallbackWorker.c)
 *     __imp_load_WerpNotifyLoadStringResourceWorker @ 0x180077550 (__imp_load_WerpNotifyLoadStringResourceWorker.c)
 *     __imp_load_WerpNotifyUseStringResourceWorker @ 0x180077570 (__imp_load_WerpNotifyUseStringResourceWorker.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18006A220 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_kernel32_windowserrorreporting_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_kernel32_windowserrorreporting_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
