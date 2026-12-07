/*
 * XREFs of _lambda_4564511ce45ced87c482b72ba2c44d94_::operator()
 * Callers:
 *     _lambda_4564511ce45ced87c482b72ba2c44d94_::_lambda_invoker_cdecl_
 * Callees:
 *     ?GetShellSpecialWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@W4SHELL_SPECIAL_WINDOW@@@Z
 *     ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 */

bool __fastcall lambda_4564511ce45ced87c482b72ba2c44d94_::operator()(int a1, __int64 a2, _OWORD *a3)
{
  int v5; // edx
  __int64 v6; // r8
  int v7; // ecx
  __int64 UserSessionState; // rax
  const struct tagWND *ShellSpecialWindow; // rdi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int128 v14; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20056) == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 464LL) )
  {
    v7 = *(_DWORD *)(*(_QWORD *)(a2 + 40) + 236LL);
    if ( v7 != 2 && v7 != 16 )
    {
      UserSessionState = W32GetUserSessionState(v7, v5, v6);
      ShellSpecialWindow = (const struct tagWND *)ShellWindowManagement::GetShellSpecialWindow(
                                                    *(_QWORD *)(UserSessionState + 20312),
                                                    0);
      if ( IsWindowActivateable(ShellSpecialWindow, v10, v11, v12) )
      {
        *(_QWORD *)&v14 = ShellSpecialWindow;
        *((_QWORD *)&v14 + 1) = 5LL;
        *a3 = v14;
      }
    }
  }
  return *(_QWORD *)a3 != 0LL;
}
