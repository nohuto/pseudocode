/*
 * XREFs of ??$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x1803F5670
 * Callers:
 *     ?_Delete@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ @ 0x1803F7084 (-_Delete@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ.c)
 *     ?_InitSlider@CLauncherPersonalizeUI@@AEAAJPEAV?$CSafeElementPtr@VSelectorNoDefault@DirectUI@@@@PEAV?$CSafeElementPtr@VTouchSlider@DirectUI@@@@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@2PEBUHueSwatchColors@@W4UIGroupState@@@Z @ 0x180457660 (-_InitSlider@CLauncherPersonalizeUI@@AEAAJPEAV-$CSafeElementPtr@VSelectorNoDefault@DirectUI@@@@P.c)
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x180487880 (-OnDestroy@FlowUIBase@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall SafeDestroy<DirectUI::Element>(DirectUI::Element **a1)
{
  DirectUI::Element *v1; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    LODWORD(v1) = DirectUI::Element::Destroy(v1, 1);
  }
  return (int)v1;
}
