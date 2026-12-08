/*
 * XREFs of ?_GetCursorInfo@@YAXPEAUtagCURSORINFO@@@Z
 * Callers:
 *     NtUserGetCursorInfo
 * Callees:
 *     ?IsCursorImageSuppressed@@YA_NXZ
 */

void __fastcall _GetCursorInfo(struct tagCURSORINFO *a1)
{
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  _BOOL8 v6; // rcx
  HCURSOR v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx

  *(_OWORD *)&a1->cbSize = 0LL;
  a1->ptScreenPos = 0LL;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(a1);
  a1->ptScreenPos = (POINT)LogicalCursorPosFromDpiAwarenessContext(CurrentThreadDpiAwarenessContext);
  v7 = 0LL;
  if ( IsCursorImageSuppressed(v4, v3) )
  {
    a1->flags = 2;
  }
  else
  {
    v6 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 37504) != 0LL;
    a1->flags = v6;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v6, v5) + 37496) )
  {
    v7 = **(HCURSOR **)(W32GetUserSessionState(v9, v8) + 37496);
  }
  a1->hCursor = v7;
}
