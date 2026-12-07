/*
 * XREFs of PsW32ScreenSaver_Show
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?StartScreenSaver@@YAXH@Z
 *     _PostMessage
 */

void __fastcall PsW32ScreenSaver_Show(int a1, int a2, __int64 a3)
{
  __int64 v3; // rdx
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // ecx
  __int64 v14; // rdx
  _DWORD *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  _DWORD *v18; // rcx
  int v19; // edx
  __int64 v20; // r8
  __int64 UserSessionState; // rax

  v7 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20056)
    && (v8 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 20056), *(_QWORD *)(v8 + 144))
    && (v9 = W32GetUserSessionState(v8, v3, v5),
        !IsHungWindow(*(const struct tagTHREADINFO ***)(*(_QWORD *)(v9 + 20056) + 144LL), v10, v11, v12)) )
  {
    v15 = *(_DWORD **)(W32GetUserSessionState(v13, v3, v5) + 21040);
    if ( (*v15 & 0x200) != 0 )
    {
      StartScreenSaver(1LL, v14, v16, v17);
    }
    v18 = *(_DWORD **)(W32GetUserSessionState((_DWORD)v15, v14, v16) + 21040);
    LOBYTE(v7) = (*v18 & 0x200) != 0;
    UserSessionState = W32GetUserSessionState((_DWORD)v18, v19, v20);
    PostMessage(*(struct tagWND **)(*(_QWORD *)(UserSessionState + 20056) + 144LL), 0x112u, 61760LL, v7);
  }
  else
  {
    StartScreenSaver(0LL, v3, v5, v6);
  }
}
