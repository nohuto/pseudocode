/*
 * XREFs of ?zzzFixupGlobalCursorWhenChanged@@YAXPEAUtagCURSOR@@@Z
 * Callers:
 *     ?xxxEnsureDpiCursors@@YAXPEAUtagCURSOR@@PEAU_UNICODE_STRING@@I@Z
 *     ?zzzSetSystemImage@@YAXPEAUtagCURSOR@@0@Z
 * Callees:
 *     zzzUpdateCursorImage
 */

void __fastcall zzzFixupGlobalCursorWhenChanged(struct tagCURSOR *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9

  v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 37496);
  if ( v5 == *((_QWORD *)a1 + 6) )
  {
    *(_QWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 37496) = 0LL;
    *(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 37504) = 0LL;
    zzzUpdateCursorImage(v14, v13, v15, v16);
  }
}
