/*
 * XREFs of ?zzzShowCursor@@YAH_N@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     NtUserShowCursor
 *     xxxDragObject
 * Callees:
 *     ?_GetCurrentLogicalCursorThread@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     zzzUpdateCursorImage
 */

__int64 __fastcall zzzShowCursor(__int64 a1, __int64 a2)
{
  char v2; // bl
  struct tagTHREADINFO *CurrentLogicalCursorThread; // rsi
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // ebx

  v2 = a1;
  CurrentLogicalCursorThread = _GetCurrentLogicalCursorThread(a1, a2);
  v4 = *((_QWORD *)CurrentLogicalCursorThread + 58);
  UserSessionState = W32GetUserSessionState(v6, v5);
  ++*(_DWORD *)(UserSessionState + 71872);
  v9 = *((_DWORD *)CurrentLogicalCursorThread + 196);
  v10 = *((_QWORD *)CurrentLogicalCursorThread + 58);
  if ( v2 )
  {
    *((_DWORD *)CurrentLogicalCursorThread + 196) = v9 + 1;
    ++*(_DWORD *)(v10 + 552);
    if ( v4 == *(_QWORD *)(W32GetUserSessionState(v10, v8) + 20344) && !*(_DWORD *)(v4 + 552) )
    {
LABEL_4:
      zzzUpdateCursorImage(v12, v11);
    }
  }
  else
  {
    *((_DWORD *)CurrentLogicalCursorThread + 196) = v9 - 1;
    --*(_DWORD *)(v10 + 552);
    if ( v4 == *(_QWORD *)(W32GetUserSessionState(v10, v8) + 20344) && *(_DWORD *)(v4 + 552) == -1 )
    {
      goto LABEL_4;
    }
  }
  v13 = *(_DWORD *)(v4 + 552);
  zzzEndDeferWinEventNotify();
  return v13;
}
