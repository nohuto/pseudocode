/*
 * XREFs of ?_IsControlElementVisible@CImmersiveLauncherApps@@AEAA_NPEAVElement@DirectUI@@@Z @ 0x180293C1C
 * Callers:
 *     ?_TriggerHeaderControlsCrossfadeAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z @ 0x180295660 (-_TriggerHeaderControlsCrossfadeAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CImmersiveLauncherApps::_IsControlElementVisible(
        CImmersiveLauncherApps *this,
        struct DirectUI::Element *a2)
{
  char v2; // bl

  v2 = 0;
  if ( *((_BYTE *)this + 824) )
    return DirectUI::Element::GetVisible(a2);
  return v2;
}
