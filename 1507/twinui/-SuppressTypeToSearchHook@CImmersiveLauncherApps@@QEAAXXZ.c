/*
 * XREFs of ?SuppressTypeToSearchHook@CImmersiveLauncherApps@@QEAAXXZ @ 0x180291D44
 * Callers:
 *     ?OnHostEvent@CImmersiveLauncherApps@@QEAAXPEAUEvent@DirectUI@@@Z @ 0x18028F760 (-OnHostEvent@CImmersiveLauncherApps@@QEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z @ 0x180292C18 (-_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z.c)
 */

void __fastcall CImmersiveLauncherApps::SuppressTypeToSearchHook(CImmersiveLauncherApps *this)
{
  __int64 v1; // rsi
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 214);
  if ( v1 && (*(int (__fastcall **)(_QWORD, char *))(*(_QWORD *)v1 + 232LL))(*((_QWORD *)this + 214), &v3) >= 0 )
  {
    if ( v3 )
    {
      CImmersiveLauncherApps::_EnableTypeToSearchHook(this, 0);
      *((_BYTE *)this + 1738) = 1;
    }
  }
}
