/*
 * XREFs of ?Arm@AtomicExecutionCheck@@QEAAXXZ
 * Callers:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?EnterExitRapidHpd@DesktopRecalc@@YAX_NPEAI1PEAH1@Z
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?OnHideAppStartCursor@@YAXXZ
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 *     ?OnTimer@CRapidHpdInfo@@SAXXZ
 *     ?OnWorkAreaChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 *     ?UpdateCurrent@CTopologyManager@@SA_NXZ
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     _SetLayeredWindowAttributes
 *     ClearKeyboardStates
 *     CreateGlobalDpiBitmapStrip
 *     NtUserConvertToInterceptWindow
 *     NtUserDeferWindowPosAndBand
 *     NtUserEnsureDpiMetricsForDpi
 *     NtUserEnsureDpiServerInfoForDpi
 *     NtUserEnsureOemBitmapInfoForDpi
 *     NtUserGetProp2
 *     NtUserGetSendMessageReceiver
 *     NtUserLockWindowUpdate
 *     NtUserNotifyProcessCreate
 *     NtUserRegisterTouchpadCapableWindow
 *     NtUserRemoveProp
 *     NtUserSetActiveProcessForMonitor
 *     NtUserSetDisplayMapping
 *     NtUserSetProp
 *     NtUserSetShellSpecialWindow
 *     NtUserSetShellWindowEx
 *     NtUserSetUserObjectCapability
 *     NtUserSetWindowMessageCapability
 *     NtUserUserHandleGrantAccess
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 *     xxxHardErrorControl
 *     xxxProcessNotifyWinEvent
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

void __fastcall AtomicExecutionCheck::Arm(AtomicExecutionCheck *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentThreadWin32Thread; // rax

  if ( !*(_BYTE *)this )
  {
    if ( !*(_QWORD *)W32GetUserSessionState(this, a2, a3, a4) || !(unsigned int)GET_USERCRIT_DISPOSITION(v6, v5) )
    {
      KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
    }
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v8, v7);
    *((_QWORD *)this + 1) = CurrentThreadWin32Thread;
    ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
    *(_BYTE *)this = 1;
  }
}
