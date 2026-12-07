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
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9

  v6 = 0;
  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !IsRemoteConnection(v3, v2, v4, v5) )
    {
      v6 = 1;
      *(_DWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 37468) = 1;
    }
  }
  else if ( !IsRemoteConnection(v3, v2, v4, v5) && !*(_DWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 69976) )
  {
    v6 = 1;
    ChangeComposableCursor(1LL, v15, v16, v17);
  }
  *a1 = v6;
}
