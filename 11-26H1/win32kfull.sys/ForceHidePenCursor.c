/*
 * XREFs of ?ForceHidePenCursor@@YAXH@Z
 * Callers:
 *     ?DoHideInkCursorStart@HideInkCursorProvider@@AEAAJPEBUIFC_HIDE_INK_CURSOR_START_DATA@@@Z
 *     ?DoHideInkCursorStop@HideInkCursorProvider@@AEAAJPEBUIFC_HIDE_INK_CURSOR_STOP_DATA@@@Z
 * Callees:
 *     _anonymous_namespace_::SwitchMouseCursors
 */

void __fastcall ForceHidePenCursor(int a1, int a2, __int64 a3)
{
  __int64 v4; // rdx
  int v5; // ecx
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // r8

  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 37488);
  if ( a1 != *(_DWORD *)(v4 + 96) )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 37488);
    *(_DWORD *)(v7 + 96) = a1;
    if ( *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 37488) + 88LL) )
    {
      anonymous_namespace_::SwitchMouseCursors(3, 0, v10);
    }
  }
}
