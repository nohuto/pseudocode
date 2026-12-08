/*
 * XREFs of _anonymous_namespace_::HandlePointerCursorSideOp
 * Callers:
 *     ?OnPointerCursorOperation@@YAXXZ
 * Callees:
 *     ?xxxEnsureAllDpiCursors@@YAXXZ
 *     _anonymous_namespace_::xxxRestoreMouseCursors
 *     _anonymous_namespace_::xxxSwitchCursors
 *     TransitionCursorSuppressionState
 *     zzzUpdateCursorImage
 */

__int64 __fastcall anonymous_namespace_::HandlePointerCursorSideOp(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 result; // rax
  int v4; // ett
  __int16 v5; // bx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _BOOL8 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx

  v2 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 37488);
  _m_prefetchw((const void *)(v2 + 100));
  LODWORD(result) = *(_DWORD *)(v2 + 100);
  do
  {
    v4 = result;
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v2 + 100), 0, result);
  }
  while ( v4 != (_DWORD)result );
  v5 = result;
  if ( (result & 1) != 0 )
  {
    EnterCrit(1LL, 0LL);
    anonymous_namespace_::xxxRestoreMouseCursors();
    result = UserSessionSwitchLeaveCrit(v7, v6);
  }
  if ( (v5 & 0x700) != 0 )
  {
    EnterCrit(1LL, 0LL);
    if ( (v5 & 0x100) != 0 )
    {
      v8 = 1LL;
      v9 = 1LL;
    }
    else
    {
      v8 = (v5 & 0x400) != 0;
      v9 = 0LL;
    }
    anonymous_namespace_::xxxSwitchCursors(v8, v9);
    v12 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 37488);
    *(_DWORD *)(v12 + 80) = 0;
    result = UserSessionSwitchLeaveCrit(v12, v13);
  }
  if ( (v5 & 2) != 0 )
  {
    EnterCrit(1LL, 0LL);
    UserSessionState = W32GetUserSessionState(v15, v14);
    if ( *(_DWORD *)(UserSessionState + 37516) == 4 )
    {
      v19 = 8LL;
    }
    else if ( *(_DWORD *)(UserSessionState + 37516) == 5 )
    {
      v19 = 1LL;
    }
    else
    {
      v18 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 6);
      if ( *(_DWORD *)(UserSessionState + 37516) == 6 )
      {
        v19 = 2LL;
      }
      else
      {
        if ( *(_DWORD *)(UserSessionState + 37516) != 7 )
        {
LABEL_20:
          zzzUpdateCursorImage(v17, v18);
          result = UserSessionSwitchLeaveCrit(v21, v20);
          goto LABEL_21;
        }
        v19 = 3LL;
      }
    }
    TransitionCursorSuppressionState(v19, 0LL);
    goto LABEL_20;
  }
LABEL_21:
  if ( (v5 & 4) != 0 )
  {
    EnterCrit(1LL, 0LL);
    xxxEnsureAllDpiCursors();
    return UserSessionSwitchLeaveCrit(v23, v22);
  }
  return result;
}
