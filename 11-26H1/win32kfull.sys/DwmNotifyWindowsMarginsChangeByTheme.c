/*
 * XREFs of ?DwmNotifyWindowsMarginsChangeByTheme@@YAXXZ
 * Callers:
 *     ?SetHighContrastWorker@@YAHREAUtagINTERNALSETHIGHCONTRAST@@HPEAH@Z
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     GetMessageWindow
 *     IsMotherDesktopWindow
 */

void __fastcall DwmNotifyWindowsMarginsChangeByTheme(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rdi
  __int64 v4; // rbx
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  unsigned __int64 v8; // rbp
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int64 v16; // rbx
  __int64 *v17; // rsi
  __int64 v18; // rdi
  struct tagWND *v19; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v4 = *(_QWORD *)(UserSessionState + 21056);
  v8 = v4 + 32LL * *(unsigned int *)(W32GetUserSessionState(v6, v5, v7) + 20984);
  v12 = W32GetUserSessionState(v10, v9, v11);
  v16 = *(_QWORD *)(UserSessionState + 21056);
  v17 = *(__int64 **)(v12 + 21000);
  while ( v16 <= v8 )
  {
    v18 = *v17;
    if ( *v17
      && *(_BYTE *)(v16 + 24) == 1
      && (*(_BYTE *)(v16 + 25) & 1) == 0
      && !(unsigned int)IsMotherDesktopWindow(*v17, v13, v14, v15)
      && *(_QWORD *)(v18 + 104) != GetMessageWindow(v18) )
    {
      WindowMargins::CheckForChanges(v19, 2LL, v14, v15);
    }
    v16 += 32LL;
    v17 += 5;
  }
}
