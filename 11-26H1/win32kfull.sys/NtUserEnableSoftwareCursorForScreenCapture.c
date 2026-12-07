/*
 * XREFs of NtUserEnableSoftwareCursorForScreenCapture
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ChangeComposableCursor
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall NtUserEnableSoftwareCursorForScreenCapture(unsigned int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8

  EnterCrit(0LL, 0LL);
  v6 = 0LL;
  if ( !(unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline()
    && (unsigned int)IsCurrentProcessDwm(v3, v2, v4, v5) )
  {
    if ( a1 != *(_DWORD *)(W32GetUserSessionState(v3, v2, v7) + 37464) )
    {
      ChangeComposableCursor(a1, v2, v8, v9);
      *(_DWORD *)(W32GetUserSessionState(v11, v10, v12) + 37464) = a1;
    }
    v6 = 1LL;
  }
  UserSessionSwitchLeaveCrit(v3, v2);
  return v6;
}
