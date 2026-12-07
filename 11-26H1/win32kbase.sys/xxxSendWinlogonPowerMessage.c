/*
 * XREFs of xxxSendWinlogonPowerMessage
 * Callers:
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     SendWinlogonPowerMessageWorker
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall xxxSendWinlogonPowerMessage(__int64 a1, __int64 a2, __int128 *a3)
{
  unsigned int v4; // edi
  __int64 v5; // r8
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD *UserSessionState; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8

  v4 = a2;
  if ( !(_BYTE)a1 )
  {
    return SendWinlogonPowerMessageWorker((unsigned int)a2, a3, (__int64)a3);
  }
  UserSessionSwitchLeaveCritWithNonPaged(a1, a2, (__int64)a3);
  v6 = SendWinlogonPowerMessageWorker(v4, a3, v5);
  UserSessionState = (_QWORD *)W32GetUserSessionState(v8, v7, v9);
  v11 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          UserSessionState,
          1,
          0,
          (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v11;
  if ( v11 )
  {
    if ( UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v11) )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v12, v13);
      DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
      DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
    }
  }
  return v6;
}
