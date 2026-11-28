/*
 * XREFs of ?CloakWindow@@YAJPEAUHWND__@@_N@Z @ 0x18057ACF0
 * Callers:
 *     ?Hide@CImmersiveLauncherApps@@UEAAJXZ @ 0x18028E380 (-Hide@CImmersiveLauncherApps@@UEAAJXZ.c)
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 *     ?Show@CImmersiveLauncherApps@@UEAAJXZ @ 0x180291790 (-Show@CImmersiveLauncherApps@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CloakWindow(HWND hWnd, char a2)
{
  HRESULT v2; // edi
  int v5; // edx
  BOOL pvAttribute; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( hWnd )
  {
    pvAttribute = a2 != 0;
    v2 = DwmSetWindowAttribute(hWnd, 0xDu, &pvAttribute, 4u);
    if ( v2 >= 0 )
    {
      if ( IsCompositionActive() )
        v5 = 8;
      else
        v5 = a2 == 0 ? 8 : 0;
      ShowWindow(hWnd, v5);
    }
  }
  return (unsigned int)v2;
}
