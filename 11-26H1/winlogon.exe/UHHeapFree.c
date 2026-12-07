/*
 * XREFs of UHHeapFree
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 *     ?BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?CleanUp@CUser@@AEAAXXZ
 *     ?CleanupSysProcs@@YAXXZ
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z
 *     ?CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?FreeWebDialogUri@CGlobalStore@@QEAAXXZ
 *     ?GetDesktopName@CSession@@SAHPEAUHDESK__@@PEAPEAG@Z
 *     ?GetFriendlyName@@YAPEAGXZ
 *     ?GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z
 *     ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ
 *     ?GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z
 *     ?GetNextProcessFromJob@@YAPEAXPEAX@Z
 *     ?GetProcessBaseName@@YAHPEAXPEAGK@Z
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z
 *     ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 *     ?JobManagerUninitialize@@YAXXZ
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ
 *     ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z
 *     ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z
 *     ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z
 *     ?SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z
 *     ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 *     ?SuspendComputer@@YAKHHHH@Z
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?TestTokenPrivilege@@YAHPEAXK@Z
 *     ?TSJobCallback@@YAXPEAXE@Z
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z
 *     ?ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z
 *     ?WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0PEBG@Z
 *     ?WlAccessibilitypCopyRegTreeWithoutACLs@@YAKPEAUHKEY__@@0_N@Z
 *     ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z
 *     ?WlAccessibilitypDuplicateKeyValues@@YAKPEAUHKEY__@@0@Z
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z
 *     ?WLFreeUniqueAny@@YAXPEAX@Z
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z
 *     AddUserToWinsta
 *     CreateSecurityDescriptor
 *     WinMain
 * Callees:
 *     <none>
 */

BOOL __fastcall UHHeapFree(void **a1)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax
  BOOL result; // eax

  v1 = *a1;
  ProcessHeap = GetProcessHeap();
  result = HeapFree(ProcessHeap, 0, v1);
  *a1 = 0LL;
  return result;
}
