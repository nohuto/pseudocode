/*
 * XREFs of UserEnterUserCritSec
 * Callers:
 *     ?Close@IOCPDispatcher@@QEAAX_N@Z
 *     ?HandleTSRequest@CBaseInput@@QEAAXW4InputTSRequest@@@Z
 *     ?ivHandlePTPInertiaPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?SendIVWorkerThreadRequest@@YAJPEAU_IVWORKER_INIT@@@Z
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     ?UpdateSessionPowerState@@YAXHW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     ?xxxMKMouseMove@@YAHG@Z
 *     ?xxxMKMoveAccelCursorTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxMKMoveConstCursorTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxWaitForVideoPortCalloutReady@@YAXEEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     PowerOffMonitor
 *     PowerResumeSuspendEvent
 *     RIMAddInjectionDeviceOfType
 *     xxxCreateSystemThreads
 *     xxxDisplayDiagBlackScreenDetected
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 */

char __fastcall UserEnterUserCritSec(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *UserSessionState; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8

  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2, a3);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         1,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v4;
  if ( v4 )
  {
    LOBYTE(v4) = UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v4);
    if ( (_BYTE)v4 )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v5, v6);
      DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
      LOBYTE(v4) = (unsigned __int8)DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
    }
  }
  return v4;
}
