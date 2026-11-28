/*
 * XREFs of ?_SetKeyboardFocusOnHostedControl@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERCONTROL@@@Z @ 0x18029514C
 * Callers:
 *     ?OnHostInput@CImmersiveLauncherApps@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18028FB34 (-OnHostInput@CImmersiveLauncherApps@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CImmersiveLauncherApps::_SetKeyboardFocusOnHostedControl(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 568);
  if ( v1 )
  {
    v2 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 72LL))(v1, &v2) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 168LL))(v2);
  }
}
