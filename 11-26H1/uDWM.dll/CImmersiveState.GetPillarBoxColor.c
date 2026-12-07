/*
 * XREFs of ?GetPillarBoxColor@CImmersiveState@@SAXPEAU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?SetupVisuals@CIconicAnimatedVisual@@AEAAJXZ
 * Callees:
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     GetStaticImmersiveColorPrivForHighContrastState
 */

void __fastcall CImmersiveState::GetPillarBoxColor(struct _D3DCOLORVALUE *a1)
{
  char IsHighContrastMode; // al
  int StaticImmersiveColorPrivForHighContrastState; // eax

  IsHighContrastMode = CDesktopManager::IsHighContrastMode();
  StaticImmersiveColorPrivForHighContrastState = GetStaticImmersiveColorPrivForHighContrastState(
                                                   570,
                                                   IsHighContrastMode);
  a1->a = 1.0;
  a1->r = (float)(unsigned __int8)StaticImmersiveColorPrivForHighContrastState / 255.0;
  a1->g = (float)BYTE1(StaticImmersiveColorPrivForHighContrastState) / 255.0;
  a1->b = (float)BYTE2(StaticImmersiveColorPrivForHighContrastState) / 255.0;
}
