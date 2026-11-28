/*
 * XREFs of ?GetWindow@CImmersiveLauncherApps@@UEAAJPEAPEAUHWND__@@@Z @ 0x18028E0B0
 * Callers:
 *     ?GetWindow@CImmersiveLauncherApps@@WCA@EAAJPEAPEAUHWND__@@@Z @ 0x180152D20 (-GetWindow@CImmersiveLauncherApps@@WCA@EAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveLauncherApps::GetWindow(CImmersiveLauncherApps *this, HWND *a2)
{
  HWND HWND; // rax

  HWND = DirectUI::NativeHWNDHost::GetHWND((CImmersiveLauncherApps *)((char *)this - 104));
  *a2 = HWND;
  return HWND == 0LL ? 0x8000FFFF : 0;
}
