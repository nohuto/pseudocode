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

__int64 __fastcall anonymous_namespace_::HandlePointerCursorSideOp(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 result; // rax
  int v6; // ett
  __int16 v7; // bx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  _BOOL8 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 UserSessionState; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx

  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 37488);
  _m_prefetchw((const void *)(v4 + 100));
  LODWORD(result) = *(_DWORD *)(v4 + 100);
  do
  {
    v6 = result;
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 100), 0, result);
  }
  while ( v6 != (_DWORD)result );
  v7 = result;
  if ( (result & 1) != 0 )
  {
    EnterCrit(1LL, 0LL);
    anonymous_namespace_::xxxRestoreMouseCursors();
    result = UserSessionSwitchLeaveCrit(v9, v8);
  }
  if ( (v7 & 0x700) != 0 )
  {
    EnterCrit(1LL, 0LL);
    if ( (v7 & 0x100) != 0 )
    {
      v12 = 1LL;
      v13 = 1LL;
    }
    else
    {
      v12 = (v7 & 0x400) != 0;
      v13 = 0LL;
    }
    anonymous_namespace_::xxxSwitchCursors(v12, v13, v10, v11);
    v18 = *(_QWORD *)(W32GetUserSessionState(v15, v14, v16, v17) + 37488);
    *(_DWORD *)(v18 + 80) = 0;
    result = UserSessionSwitchLeaveCrit(v18, v19);
  }
  if ( (v7 & 2) != 0 )
  {
    EnterCrit(1LL, 0LL);
    UserSessionState = W32GetUserSessionState(v21, v20, v22, v23);
    if ( *(_DWORD *)(UserSessionState + 37516) == 4 )
    {
      v29 = 8LL;
    }
    else if ( *(_DWORD *)(UserSessionState + 37516) == 5 )
    {
      v29 = 1LL;
    }
    else
    {
      v28 = (unsigned int)(*(_DWORD *)(UserSessionState + 37516) - 6);
      if ( *(_DWORD *)(UserSessionState + 37516) == 6 )
      {
        v29 = 2LL;
      }
      else
      {
        if ( *(_DWORD *)(UserSessionState + 37516) != 7 )
        {
LABEL_20:
          zzzUpdateCursorImage(v25, v28, v26, v27);
          result = UserSessionSwitchLeaveCrit(v31, v30);
          goto LABEL_21;
        }
        v29 = 3LL;
      }
    }
    TransitionCursorSuppressionState(v29, 0LL, v26, v27);
    goto LABEL_20;
  }
LABEL_21:
  if ( (v7 & 4) != 0 )
  {
    EnterCrit(1LL, 0LL);
    xxxEnsureAllDpiCursors();
    return UserSessionSwitchLeaveCrit(v33, v32);
  }
  return result;
}
