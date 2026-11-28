/*
 * XREFs of __tailMerge_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll @ 0x180077620
 * Callers:
 *     __imp_load_RsopLoggingEnabledInternalWorker @ 0x180077600 (__imp_load_RsopLoggingEnabledInternalWorker.c)
 *     __imp_load_FreeGPOListInternalWWorker @ 0x1800776A0 (__imp_load_FreeGPOListInternalWWorker.c)
 *     __imp_load_GetGPOListInternalAWorker @ 0x1800776C0 (__imp_load_GetGPOListInternalAWorker.c)
 *     __imp_load_HasPolicyForegroundProcessingCompletedInternalWorker @ 0x1800776E0 (__imp_load_HasPolicyForegroundProcessingCompletedInternalWorker.c)
 *     __imp_load_GetPreviousFgPolicyRefreshInfoInternalWorker @ 0x180077700 (__imp_load_GetPreviousFgPolicyRefreshInfoInternalWorker.c)
 *     __imp_load_ForceSyncFgPolicyInternalWorker @ 0x180077720 (__imp_load_ForceSyncFgPolicyInternalWorker.c)
 *     __imp_load_AreThereVisibleLogoffScriptsInternalWorker @ 0x180077740 (__imp_load_AreThereVisibleLogoffScriptsInternalWorker.c)
 *     __imp_load_RefreshPolicyExInternalWorker @ 0x180077760 (__imp_load_RefreshPolicyExInternalWorker.c)
 *     __imp_load_WaitForMachinePolicyForegroundProcessingInternalWorker @ 0x180077780 (__imp_load_WaitForMachinePolicyForegroundProcessingInternalWorker.c)
 *     __imp_load_GenerateGPNotificationInternalWorker @ 0x1800777A0 (__imp_load_GenerateGPNotificationInternalWorker.c)
 *     __imp_load_FreeGPOListInternalAWorker @ 0x1800777C0 (__imp_load_FreeGPOListInternalAWorker.c)
 *     __imp_load_EnterCriticalPolicySectionInternalWorker @ 0x1800777E0 (__imp_load_EnterCriticalPolicySectionInternalWorker.c)
 *     __imp_load_WaitForUserPolicyForegroundProcessingInternalWorker @ 0x180077800 (__imp_load_WaitForUserPolicyForegroundProcessingInternalWorker.c)
 *     __imp_load_IsSyncForegroundPolicyRefreshWorker @ 0x180077820 (__imp_load_IsSyncForegroundPolicyRefreshWorker.c)
 *     __imp_load_GetAppliedGPOListInternalAWorker @ 0x180077840 (__imp_load_GetAppliedGPOListInternalAWorker.c)
 *     __imp_load_AreThereVisibleShutdownScriptsInternalWorker @ 0x180077860 (__imp_load_AreThereVisibleShutdownScriptsInternalWorker.c)
 *     __imp_load_RegisterGPNotificationInternalWorker @ 0x180077880 (__imp_load_RegisterGPNotificationInternalWorker.c)
 *     __imp_load_RefreshPolicyInternalWorker @ 0x1800778A0 (__imp_load_RefreshPolicyInternalWorker.c)
 *     __imp_load_UnregisterGPNotificationInternalWorker @ 0x1800778C0 (__imp_load_UnregisterGPNotificationInternalWorker.c)
 *     __imp_load_GetNextFgPolicyRefreshInfoInternalWorker @ 0x1800778E0 (__imp_load_GetNextFgPolicyRefreshInfoInternalWorker.c)
 *     __imp_load_GetGPOListInternalWWorker @ 0x180077900 (__imp_load_GetGPOListInternalWWorker.c)
 *     __imp_load_GetAppliedGPOListInternalWWorker @ 0x180077920 (__imp_load_GetAppliedGPOListInternalWWorker.c)
 *     __imp_load_LeaveCriticalPolicySectionInternalWorker @ 0x180077940 (__imp_load_LeaveCriticalPolicySectionInternalWorker.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18006A220 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
