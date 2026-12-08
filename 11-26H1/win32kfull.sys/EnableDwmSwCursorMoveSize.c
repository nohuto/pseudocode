/*
 * XREFs of ?EnableDwmSwCursorMoveSize@@YAXPEAH@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ChangeComposableCursor
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     IsRemoteConnection
 */

void __fastcall EnableDwmSwCursorMoveSize(int *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx

  v4 = 0;
  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !IsRemoteConnection(v3, v2) )
    {
      v4 = 1;
      *(_DWORD *)(W32GetUserSessionState(v6, v5) + 37468) = 1;
    }
  }
  else if ( !IsRemoteConnection(v3, v2) && !*(_DWORD *)(W32GetUserSessionState(v8, v7) + 69976) )
  {
    v4 = 1;
    ChangeComposableCursor(1LL, v9);
  }
  *a1 = v4;
}
