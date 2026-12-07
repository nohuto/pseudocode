/*
 * XREFs of _anonymous_namespace_::xxxRestoreMouseCursors
 * Callers:
 *     _anonymous_namespace_::HandlePointerCursorSideOp
 * Callees:
 *     ?xxxUpdateSystemCursorFromRegistry@@YAXPEAU_UNICODE_STRING@@HW4InputTracing_SetSystemCursorReason@@@Z
 *     SetPointerMetaVisibility
 */

char anonymous_namespace_::xxxRestoreMouseCursors()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 UserSessionState; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // r9

  EtwTraceContactVisualizationInfo(3LL);
  v4 = *(_QWORD *)(W32GetUserSessionState(v1, v0, v2, v3) + 37488);
  *(_DWORD *)(v4 + 88) = 0;
  v8 = 0LL;
  v9 = *(_QWORD *)(W32GetUserSessionState(v4, v5, v6, v7) + 37488);
  *(_DWORD *)(v9 + 92) = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(v9, v10, v11, v12) + 64648) )
  {
    v8 = *(_QWORD *)(W32GetUserSessionState(v14, v13, v15, v16) + 64648) + 168LL;
  }
  if ( *(_QWORD *)(v8 + 8) )
  {
    xxxUpdateSystemCursorFromRegistry(v8, 0LL, 4LL, v16);
    xxxUpdateSystemCursorFromRegistry(v8, 2LL, 4LL, v21);
    xxxUpdateSystemCursorFromRegistry(v8, 11LL, 4LL, v22);
    xxxUpdateSystemCursorFromRegistry(v8, 12LL, 4LL, v23);
  }
  UserSessionState = W32GetUserSessionState(v14, v13, v15, v16);
  if ( *(_DWORD *)(UserSessionState + 37516) != 1 )
  {
    LOBYTE(UserSessionState) = SetPointerMetaVisibility(1LL, v18, v19, v20);
  }
  return UserSessionState;
}
