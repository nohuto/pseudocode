/*
 * XREFs of ??$element_cast@VTouchSlider@DirectUI@@@@YAPEAVTouchSlider@DirectUI@@PEAVElement@1@@Z @ 0x180453C5C
 * Callers:
 *     ?OnListenedEvent@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180454810 (-OnListenedEvent@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitColorControlGroup@CLauncherPersonalizeUI@@AEAAJPEAUInitColorControlGroupParams@@PEAVDUIXmlParser@DirectUI@@W4UIGroupState@@@Z @ 0x180456A48 (-_InitColorControlGroup@CLauncherPersonalizeUI@@AEAAJPEAUInitColorControlGroupParams@@PEAVDUIXml.c)
 * Callees:
 *     ??$IsSubclassOf@VTouchSlider@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180453A30 (--$IsSubclassOf@VTouchSlider@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<DirectUI::TouchSlider>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::TouchSlider>(a1) )
    return a1;
  return v1;
}
