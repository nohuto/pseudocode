/*
 * XREFs of ?RelPixToPixel@DirectUI@@YAHH@Z
 * Callers:
 *     ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z
 *     ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z
 * Callees:
 *     ?RelPixToPixelWithScaleFactor@DirectUI@@YAHMH@Z
 */

__int64 __fastcall DirectUI::RelPixToPixel(DirectUI *this, float a2)
{
  DirectUI *v2; // rcx

  GetScaleFactor();
  return DirectUI::RelPixToPixelWithScaleFactor(v2, a2);
}
