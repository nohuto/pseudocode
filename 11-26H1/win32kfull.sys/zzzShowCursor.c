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
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // ebx

  v2 = a1;
  CurrentLogicalCursorThread = _GetCurrentLogicalCursorThread(a1, a2);
  v4 = *((_QWORD *)CurrentLogicalCursorThread + 58);
  UserSessionState = W32GetUserSessionState(v6, v5, v7, v8);
  ++*(_DWORD *)(UserSessionState + 71872);
  v13 = *((_DWORD *)CurrentLogicalCursorThread + 196);
  v14 = *((_QWORD *)CurrentLogicalCursorThread + 58);
  if ( v2 )
  {
    *((_DWORD *)CurrentLogicalCursorThread + 196) = v13 + 1;
    ++*(_DWORD *)(v14 + 552);
    if ( v4 == *(_QWORD *)(W32GetUserSessionState(v14, v10, v11, v12) + 20344) && !*(_DWORD *)(v4 + 552) )
    {
LABEL_4:
      zzzUpdateCursorImage(v16, v15, v17, v18);
    }
  }
  else
  {
    *((_DWORD *)CurrentLogicalCursorThread + 196) = v13 - 1;
    --*(_DWORD *)(v14 + 552);
    if ( v4 == *(_QWORD *)(W32GetUserSessionState(v14, v10, v11, v12) + 20344) && *(_DWORD *)(v4 + 552) == -1 )
    {
      goto LABEL_4;
    }
  }
  v19 = *(_DWORD *)(v4 + 552);
  zzzEndDeferWinEventNotify();
  return v19;
}
