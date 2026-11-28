/*
 * XREFs of ??$HNew@V?$CSafeElementPtr@VElement@DirectUI@@@@@DirectUI@@YAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@XZ @ 0x180453998
 * Callers:
 *     ?_InitAccentBackgroundButtons@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@W4UIGroupState@@@Z @ 0x180456704 (-_InitAccentBackgroundButtons@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@W4UIGroupS.c)
 *     ?_InitSwatchGroup@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV?$CSafeElementPtr@VSelectorNoDefault@DirectUI@@@@PEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@2PEAVDUIXmlParser@5@QEBGW4UIGroupState@@H@Z @ 0x180457AC4 (-_InitSwatchGroup@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV-$CSafeElementPtr@VSelec.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

_QWORD *DirectUI::HNew<CSafeElementPtr<DirectUI::Element>>()
{
  _QWORD *result; // rax

  result = DirectUI::AccHAllocAndZero((DirectUI *)0x10);
  if ( result )
  {
    result[1] = 0LL;
    *result = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  }
  return result;
}
