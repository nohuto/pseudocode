/*
 * XREFs of PsW32ScreenSaver_Show
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?StartScreenSaver@@YAXH@Z
 *     _PostMessage
 */

void __fastcall PsW32ScreenSaver_Show(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  _DWORD *v10; // rcx
  _DWORD *v11; // rcx
  __int64 v12; // rdx
  __int64 UserSessionState; // rax

  v4 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056)
    && (v5 = *(_QWORD *)(W32GetUserSessionState(v3, v2) + 20056), *(_QWORD *)(v5 + 144))
    && (v6 = W32GetUserSessionState(v5, v2),
        !IsHungWindow(*(const struct tagTHREADINFO ***)(*(_QWORD *)(v6 + 20056) + 144LL), v7)) )
  {
    v10 = *(_DWORD **)(W32GetUserSessionState(v8, v2) + 21040);
    if ( (*v10 & 0x200) != 0 )
    {
      StartScreenSaver(1LL, v9);
    }
    v11 = *(_DWORD **)(W32GetUserSessionState(v10, v9) + 21040);
    LOBYTE(v4) = (*v11 & 0x200) != 0;
    UserSessionState = W32GetUserSessionState(v11, v12);
    PostMessage(*(struct tagWND **)(*(_QWORD *)(UserSessionState + 20056) + 144LL), 0x112u, 61760LL, v4);
  }
  else
  {
    StartScreenSaver(0LL, v2);
  }
}
