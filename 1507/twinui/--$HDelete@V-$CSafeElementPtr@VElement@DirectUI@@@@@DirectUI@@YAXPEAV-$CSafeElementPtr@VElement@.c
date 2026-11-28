/*
 * XREFs of ??$HDelete@V?$CSafeElementPtr@VElement@DirectUI@@@@@DirectUI@@YAXPEAV?$CSafeElementPtr@VElement@DirectUI@@@@@Z @ 0x180453974
 * Callers:
 *     ?DestroyDeep@?$DynamicArrayBase@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@V?$DoubleAllocationPolicy@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x180454250 (-DestroyDeep@-$DynamicArrayBase@PEAV-$CSafeElementPtr@VElement@DirectUI@@@@V-$DoubleAllocationPo.c)
 *     ?_InitSwatchGroup@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV?$CSafeElementPtr@VSelectorNoDefault@DirectUI@@@@PEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@2PEAVDUIXmlParser@5@QEBGW4UIGroupState@@H@Z @ 0x180457AC4 (-_InitSwatchGroup@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV-$CSafeElementPtr@VSelec.c)
 * Callees:
 *     ??_G?$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z @ 0x1802DE738 (--_G-$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z.c)
 */

void __fastcall DirectUI::HDelete<CSafeElementPtr<DirectUI::Element>>(DirectUI *this)
{
  void *v2; // rdx

  CSafeElementPtr<DirectUI::Element>::`scalar deleting destructor'(this, 0);
  DirectUI::HFree(this, v2);
}
