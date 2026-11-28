/*
 * XREFs of ??$element_cast@VSelectorNoDefault@DirectUI@@@@YAPEAVSelectorNoDefault@DirectUI@@PEAVElement@1@@Z @ 0x180453C28
 * Callers:
 *     ?_InitColorControlGroup@CLauncherPersonalizeUI@@AEAAJPEAUInitColorControlGroupParams@@PEAVDUIXmlParser@DirectUI@@W4UIGroupState@@@Z @ 0x180456A48 (-_InitColorControlGroup@CLauncherPersonalizeUI@@AEAAJPEAUInitColorControlGroupParams@@PEAVDUIXml.c)
 *     ?_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x180456E34 (-_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VSelectorNoDefault@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1804539C8 (--$IsSubclassOf@VSelectorNoDefault@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<DirectUI::SelectorNoDefault>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::SelectorNoDefault>(a1) )
    return a1;
  return v1;
}
