/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1400574DC
 * Callers:
 *     IsThemesOnLogoffPresent @ 0x140056AA0 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x1400576B0 (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x140057704 (IsWinLogonExtPresent.c)
 *     IsUpdateUserTokenSessionIdPresent @ 0x140057758 (IsUpdateUserTokenSessionIdPresent.c)
 *     IsNotifyInitiateLockExecutePresent @ 0x140057960 (IsNotifyInitiateLockExecutePresent.c)
 *     IsOpenEventLogWPresent @ 0x140057A40 (IsOpenEventLogWPresent.c)
 *     IsInitiateShutdownWPresent @ 0x140057B34 (IsInitiateShutdownWPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x140057D2C (IsPolicyManager_GetPolicyPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x140057F58 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x140058150 (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x1400581A4 (IsUnlockWindowStationPresent.c)
 *     IsCreateWindowStationWPresent @ 0x140058554 (IsCreateWindowStationWPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x1400586A0 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x1400587DC (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400588F4 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x140058948 (IsWinStationIsBoundToCacheTerminalPresent.c)
 *     IsWinStationGetInitialApplicationPresent @ 0x14005899C (IsWinStationGetInitialApplicationPresent.c)
 *     IsWTSEnumerateSessionsWPresent @ 0x140058F38 (IsWTSEnumerateSessionsWPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x140058FC4 (IsMinCredGetLogonTypePresent.c)
 *     IsCrossContainerAuthHelperConfigureGuestMachinePresent @ 0x140059140 (IsCrossContainerAuthHelperConfigureGuestMachinePresent.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x140059220 (IsDwmpStartWinlogonMouseThreadPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
