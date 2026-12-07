/*
 * XREFs of ?xxxEnsureDpiCursorsForSysCur@@YAXI@Z
 * Callers:
 *     ?xxxEnsureAllDpiCursors@@YAXXZ
 *     ?zzzInternalSetSystemCursor@@YAXPEAUtagCURSOR@@IPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 * Callees:
 *     ?xxxEnsureDpiCursors@@YAXPEAUtagCURSOR@@PEAU_UNICODE_STRING@@I@Z
 */

void __fastcall xxxEnsureDpiCursorsForSysCur(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  struct _UNICODE_STRING *v5; // rdi
  unsigned int v6; // ebx
  struct tagCURSOR *v7; // rbp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9

  v4 = 552LL * (unsigned int)a1;
  v5 = 0LL;
  v6 = 33024;
  v7 = *(struct tagCURSOR **)(W32GetUserSessionState(a1, a2, a3, a4) + v4 + 23048);
  if ( *(_QWORD *)(W32GetUserSessionState(v9, v8, v10, v11) + v4 + 23064) )
  {
    v5 = (struct _UNICODE_STRING *)(W32GetUserSessionState(v13, v12, v14, v15) + v4 + 23056);
    if ( ((unsigned __int64)v5->Buffer & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v6 = 33040;
    }
  }
  xxxEnsureDpiCursors(v7, v5, v6, v15);
}
