/*
 * XREFs of ?ClearCachedHotkeyModifiers@@YAXXZ
 * Callers:
 *     ClearKeyboardStates
 *     InitKeyboard
 *     InitKeyboardState
 * Callees:
 *     Feature_2694286649__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall ClearCachedHotkeyModifiers(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  *(_QWORD *)(UserSessionState + 15048) = 0LL;
  if ( !(unsigned int)Feature_2694286649__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_DWORD *)(UserSessionState + 15020) = 0;
  }
  *(_DWORD *)(UserSessionState + 15016) = 0;
  *(_DWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 64552) = 0;
}
