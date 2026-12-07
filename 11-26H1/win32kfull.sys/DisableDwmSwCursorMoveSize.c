/*
 * XREFs of ?DisableDwmSwCursorMoveSize@@YAHH@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     xxxCancelTrackingForThread
 * Callees:
 *     ChangeComposableCursor
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DisableDwmSwCursorMoveSize(int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9

  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_DWORD *)(W32GetUserSessionState(v3, v2, v4, v5) + 37468) = 0;
  }
  else if ( a1 )
  {
    ChangeComposableCursor(0LL, v2, v4, v5);
  }
  return 1LL;
}
