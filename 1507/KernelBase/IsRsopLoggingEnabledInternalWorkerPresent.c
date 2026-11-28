/*
 * XREFs of IsRsopLoggingEnabledInternalWorkerPresent @ 0x1800775A4
 * Callers:
 *     RegisterGPNotificationInternal @ 0x18006CFE0 (RegisterGPNotificationInternal.c)
 *     UnregisterGPNotificationInternal @ 0x18006E4B0 (UnregisterGPNotificationInternal.c)
 *     RsopLoggingEnabledInternal @ 0x180072A70 (RsopLoggingEnabledInternal.c)
 *     LeaveCriticalPolicySectionInternal @ 0x180072C20 (LeaveCriticalPolicySectionInternal.c)
 *     EnterCriticalPolicySectionInternal @ 0x180072C50 (EnterCriticalPolicySectionInternal.c)
 *     RefreshPolicyInternal @ 0x180075880 (RefreshPolicyInternal.c)
 *     AreThereVisibleLogoffScriptsInternal @ 0x180094780 (AreThereVisibleLogoffScriptsInternal.c)
 *     AreThereVisibleShutdownScriptsInternal @ 0x1800947C0 (AreThereVisibleShutdownScriptsInternal.c)
 *     ForceSyncFgPolicyInternal @ 0x180094800 (ForceSyncFgPolicyInternal.c)
 *     FreeGPOListInternalA @ 0x180094840 (FreeGPOListInternalA.c)
 *     FreeGPOListInternalW @ 0x180094880 (FreeGPOListInternalW.c)
 *     GenerateGPNotificationInternal @ 0x1800948C0 (GenerateGPNotificationInternal.c)
 *     GetAppliedGPOListInternalA @ 0x180094920 (GetAppliedGPOListInternalA.c)
 *     GetAppliedGPOListInternalW @ 0x180094990 (GetAppliedGPOListInternalW.c)
 *     GetGPOListInternalA @ 0x180094A00 (GetGPOListInternalA.c)
 *     GetGPOListInternalW @ 0x180094A80 (GetGPOListInternalW.c)
 *     GetNextFgPolicyRefreshInfoInternal @ 0x180094B00 (GetNextFgPolicyRefreshInfoInternal.c)
 *     GetPreviousFgPolicyRefreshInfoInternal @ 0x180094B50 (GetPreviousFgPolicyRefreshInfoInternal.c)
 *     HasPolicyForegroundProcessingCompletedInternal @ 0x180094BA0 (HasPolicyForegroundProcessingCompletedInternal.c)
 *     IsSyncForegroundPolicyRefresh @ 0x180094C10 (IsSyncForegroundPolicyRefresh.c)
 *     RefreshPolicyExInternal @ 0x180094C60 (RefreshPolicyExInternal.c)
 *     WaitForMachinePolicyForegroundProcessingInternal @ 0x180094CA0 (WaitForMachinePolicyForegroundProcessingInternal.c)
 *     WaitForUserPolicyForegroundProcessingInternal @ 0x180094CE0 (WaitForUserPolicyForegroundProcessingInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800785C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsRsopLoggingEnabledInternalWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801B6C18 == 1 )
    return 1;
  if ( dword_1801B6C18 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801B6C18 = 2 - (v1 != 0);
  return result;
}
