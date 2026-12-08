/*
 * XREFs of ?ForceHidePenCursor@@YAXH@Z
 * Callers:
 *     ?DoHideInkCursorStart@HideInkCursorProvider@@AEAAJPEBUIFC_HIDE_INK_CURSOR_START_DATA@@@Z
 *     ?DoHideInkCursorStop@HideInkCursorProvider@@AEAAJPEBUIFC_HIDE_INK_CURSOR_STOP_DATA@@@Z
 * Callees:
 *     _anonymous_namespace_::SwitchMouseCursors
 */

void __fastcall ForceHidePenCursor(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v2 = a1;
  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 37488);
  if ( v2 != *(_DWORD *)(v3 + 96) )
  {
    v5 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 37488);
    *(_DWORD *)(v5 + 96) = v2;
    if ( *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 37488) + 88LL) )
    {
      anonymous_namespace_::SwitchMouseCursors(3, 0LL);
    }
  }
}
