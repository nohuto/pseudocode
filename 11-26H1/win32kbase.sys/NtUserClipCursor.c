/*
 * XREFs of NtUserClipCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearClip@CCursorClip@@QEAAXXZ
 *     ?SetClip@CCursorClip@@QEAAXUtagRECT@@@Z
 *     __security_check_cookie
 *     ApiSetCheckCursorClipAccess
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     GuessMonitorOverrideForCoordinateConversions
 *     LogicalToPhysicalDPIRect
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     W32GetCurrentThreadDpiAwarenessContext
 */

BOOL NtUserClipCursor(const RECT *lpRect)
{
  __int64 v1; // rdx
  _QWORD *UserSessionState; // rdi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  BOOL v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 CurrentThreadDpiAwarenessContext; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  CCursorClip *v16; // rcx
  __int64 v17; // rax
  struct tagRECT Destination; // [rsp+20h] [rbp-48h] BYREF
  struct tagRECT v20; // [rsp+40h] [rbp-28h] BYREF

  UserSessionState = (_QWORD *)W32GetUserSessionState(lpRect, v1);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v4;
  v7 = 0;
  if ( v4 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v5, v6);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  v20 = 0LL;
  if ( (unsigned int)ApiSetCheckCursorClipAccess(0LL, lpRect == 0LL) )
  {
    if ( lpRect )
    {
      Destination = 0LL;
      RtlCopyFromUser(&Destination, (volatile void *)lpRect, 0x10uLL);
      v20 = Destination;
      Destination.left = (Destination.left + Destination.right) / 2;
      Destination.top = (Destination.bottom + Destination.top) / 2;
      CurrentThreadDpiAwarenessContext = (unsigned int)W32GetCurrentThreadDpiAwarenessContext();
      *(_QWORD *)&Destination.left = GuessMonitorOverrideForCoordinateConversions(
                                       *(__int64 *)&Destination.left,
                                       CurrentThreadDpiAwarenessContext,
                                       0LL);
      LogicalToPhysicalDPIRect((__int64)&v20, &v20, CurrentThreadDpiAwarenessContext, (__int64 *)&Destination.left);
      v16 = *(CCursorClip **)(W32GetUserSessionState(v15, v14) + 37408);
      Destination = v20;
      CCursorClip::SetClip(v16, &Destination);
    }
    else
    {
      v17 = W32GetUserSessionState(v9, v8);
      CCursorClip::ClearClip(*(CCursorClip **)(v17 + 37408));
    }
    v7 = 1;
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v12);
  return v7;
}
