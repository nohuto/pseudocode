/*
 * XREFs of ?SetDebugHotKeys@@YAXXZ
 * Callers:
 *     ?RegisterSystemHotkeys@@YAXXZ
 * Callees:
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 */

void SetDebugHotKeys(void)
{
  int v0; // edx
  int v1; // ecx
  __int64 v2; // r8
  unsigned int v3; // eax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  bool v13; // zf
  unsigned int v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = 0;
  FastGetProfileDword(0LL, 21LL, (__int64)L"UserDebuggerHotkey", 0LL, (__int64)&v14);
  v3 = v14;
  if ( !v14 )
  {
    if ( *(_BYTE *)(W32GetUserSessionState(v1, v0, v2) + 13840) == 2
      || *(_BYTE *)(W32GetUserSessionState(v5, v4, v6) + 13840) == 4
      || *(_BYTE *)(W32GetUserSessionState(v8, v7, v9) + 13840) == 7
      || (v13 = *(_BYTE *)(W32GetUserSessionState(v11, v10, v12) + 13840) == 8, v3 = 109, v13) )
    {
      v3 = 123;
    }
    v14 = v3;
  }
  _RegisterHotKey(0LL, 0LL, 0xFFFFFFFB, 0, v3, 0LL);
  _RegisterHotKey(0LL, 0LL, 0xFFFFFFFA, 4, v14, 0LL);
}
