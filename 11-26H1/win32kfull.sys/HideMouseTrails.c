/*
 * XREFs of HideMouseTrails
 * Callers:
 *     <none>
 * Callees:
 *     ?MovePointerAsync@CursorApiRouter@@QEAAXPEAUHDEV__@@HHK@Z
 */

void __fastcall HideMouseTrails(int a1, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  __int64 UserSessionState; // rbx
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  signed __int32 v10; // edx
  __int64 v11; // r8
  signed __int32 v12; // ecx
  CursorApiRouter *v13; // rsi
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rdx
  unsigned int v18; // edi
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // rdx
  unsigned int v22; // ebx
  int v23; // ecx
  __int64 v24; // r8
  __int64 v25; // rax

  if ( *(int *)(W32GetUserSessionState(a1, a2, a3) + 17308) > 0 )
  {
    UserSessionState = W32GetUserSessionState(v4, v3, v5);
    v10 = *(_DWORD *)(W32GetUserSessionState(v8, v7, v9) + 17304);
    v12 = _InterlockedDecrement((volatile signed __int32 *)(UserSessionState + 17308));
    if ( v12 <= v10 )
    {
      v13 = *(CursorApiRouter **)(W32GetUserSessionState(v12, v10, v11) + 37480);
      v17 = *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 21040);
      v18 = *(_DWORD *)(v17 + 4964);
      v21 = *(_QWORD *)(W32GetUserSessionState(v19, v17, v20) + 21040);
      v22 = *(_DWORD *)(v21 + 4960);
      v25 = W32GetUserSessionState(v23, v21, v24);
      CursorApiRouter::MovePointerAsync(v13, *(_QWORD *)(*(_QWORD *)(v25 + 58104) + 40LL), v22, v18, 1u);
    }
  }
}
