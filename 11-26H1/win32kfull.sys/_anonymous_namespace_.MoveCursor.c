/*
 * XREFs of _anonymous_namespace_::MoveCursor
 * Callers:
 *     _anonymous_namespace_::RenderCursor
 * Callees:
 *     ?MovePointerAsync@CursorApiRouter@@QEAAXPEAUHDEV__@@HHK@Z
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 */

void __fastcall anonymous_namespace_::MoveCursor(struct tagPOINT *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  LONG y; // ebx
  LONG x; // edi
  CursorApiRouter *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  y = a1->y;
  x = a1->x;
  v8 = *(CursorApiRouter **)(UserSessionState + 37480);
  v13 = W32GetUserSessionState(v10, v9, v11, v12);
  CursorApiRouter::MovePointerAsync(v8, *(_QWORD *)(*(_QWORD *)(v13 + 58104) + 40LL), x, y, 8u);
  v18 = W32GetUserSessionState(v15, v14, v16, v17);
  CCursorSizes::zzzUpdateGlobalCursorSize(*(CCursorSizes **)(v18 + 37520), a1, 0);
}
