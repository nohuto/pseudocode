/*
 * XREFs of ?_OnSized@CImmersiveLauncherApps@@AEAAXAEBUtagRECT@@@Z @ 0x1802946FC
 * Callers:
 *     ?OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z @ 0x18028FE60 (-OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_RecalculateLayout@CImmersiveLauncherApps@@AEAAXAEBUCRect@Geometry@@@Z @ 0x1802948A0 (-_RecalculateLayout@CImmersiveLauncherApps@@AEAAXAEBUCRect@Geometry@@@Z.c)
 */

void __fastcall CImmersiveLauncherApps::_OnSized(CImmersiveLauncherApps *this, const struct tagRECT *a2)
{
  struct tagRECT v2; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a2;
  CImmersiveLauncherApps::_RecalculateLayout(this, (const struct Geometry::CRect *)&v2);
}
