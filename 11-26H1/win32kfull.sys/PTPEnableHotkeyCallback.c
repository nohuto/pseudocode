/*
 * XREFs of ?PTPEnableHotkeyCallback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     PostShellHookMessagesEx
 */

__int64 __fastcall PTPEnableHotkeyCallback(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  BOOL v4; // ebx
  __int64 v5; // r8
  __int64 v6; // r9

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v4 = *(_DWORD *)(UserSessionState + 320) == 0;
  if ( (unsigned int)EnablePTPDevices(*(_DWORD *)(UserSessionState + 320) == 0) )
  {
    PostShellHookMessagesEx((LastWokenThread *)0x39, v4, v5, v6);
  }
  return 0LL;
}
