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
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // edx
  DWORD v8; // ecx
  __int64 v9; // r8
  HCURSOR v10; // rbx
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8

  *(_OWORD *)&a1->cbSize = 0LL;
  a1->ptScreenPos = 0LL;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(a1);
  a1->ptScreenPos = (POINT)LogicalCursorPosFromDpiAwarenessContext(CurrentThreadDpiAwarenessContext);
  v10 = 0LL;
  if ( IsCursorImageSuppressed(v4, v3, v5, v6) )
  {
    a1->flags = 2;
  }
  else
  {
    v8 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 37504) != 0LL;
    a1->flags = v8;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 37496) )
  {
    v10 = **(HCURSOR **)(W32GetUserSessionState(v12, v11, v13) + 37496);
  }
  a1->hCursor = v10;
}
