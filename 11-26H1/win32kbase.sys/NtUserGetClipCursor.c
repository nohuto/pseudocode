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
  __int64 v5; // r8
  BOOL v6; // edi
  __int64 UserSessionState; // rax
  unsigned int CurrentThreadDpiAwarenessContext; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v13; // [rsp+30h] [rbp-48h]
  __int64 v14; // [rsp+38h] [rbp-40h] BYREF
  struct tagRECT v15; // [rsp+40h] [rbp-38h] BYREF
  __int128 Source; // [rsp+50h] [rbp-28h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v14, 1LL, v1);
  v6 = 0;
  if ( (unsigned int)ApiSetCheckCursorClipAccess(1LL, 0) )
  {
    UserSessionState = W32GetUserSessionState(v4, v3, v5);
    CCursorClip::GetClip(*(CCursorClip **)(UserSessionState + 37408), &v15);
    LODWORD(v13) = (v15.left + v15.right) / 2;
    HIDWORD(v13) = (v15.top + v15.bottom) / 2;
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    v14 = GuessMonitorOverrideForCoordinateConversions(v13, CurrentThreadDpiAwarenessContext, 1LL);
    Source = 0LL;
    PhysicalToLogicalDPIRect((__int64)&Source, &v15, CurrentThreadDpiAwarenessContext, &v14);
    RtlCopyToUser(lpRect, &Source, 0x10uLL);
    v6 = 1;
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
  return v6;
}
