/*
 * XREFs of NtUserGetClipCursor
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetClip@CCursorClip@@QEBA?AUtagRECT@@XZ
 *     __security_check_cookie
 *     ApiSetCheckCursorClipAccess
 *     GuessMonitorOverrideForCoordinateConversions
 *     PhysicalToLogicalDPIRect
 *     RtlCopyToUser
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     W32GetCurrentThreadDpiAwarenessContext
 */

BOOL NtUserGetClipCursor(LPRECT lpRect)
{
  __int64 v1; // r8
  __int64 v3; // rdx
  __int64 v4; // rcx
  BOOL v5; // edi
  __int64 UserSessionState; // rax
  unsigned int CurrentThreadDpiAwarenessContext; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // [rsp+30h] [rbp-48h]
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF
  struct tagRECT v14; // [rsp+40h] [rbp-38h] BYREF
  __int128 Source; // [rsp+50h] [rbp-28h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v13, 1LL, v1);
  v5 = 0;
  if ( (unsigned int)ApiSetCheckCursorClipAccess(1LL, 0) )
  {
    UserSessionState = W32GetUserSessionState(v4, v3);
    CCursorClip::GetClip(*(CCursorClip **)(UserSessionState + 37408), &v14);
    LODWORD(v12) = (v14.left + v14.right) / 2;
    HIDWORD(v12) = (v14.top + v14.bottom) / 2;
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    v13 = GuessMonitorOverrideForCoordinateConversions(v12, CurrentThreadDpiAwarenessContext, 1LL);
    Source = 0LL;
    PhysicalToLogicalDPIRect((__int64)&Source, &v14, CurrentThreadDpiAwarenessContext, &v13);
    RtlCopyToUser(lpRect, &Source, 0x10uLL);
    v5 = 1;
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v10);
  return v5;
}
