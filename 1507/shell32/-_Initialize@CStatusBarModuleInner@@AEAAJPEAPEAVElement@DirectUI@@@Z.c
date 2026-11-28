/*
 * XREFs of ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180022E60
 * Callers:
 *     ?Create@CStatusBarModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18001BAAC (-Create@CStatusBarModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1800230A8 (-_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18002CC98 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18002CCBC (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

int __fastcall CStatusBarModuleInner::_Initialize(CStatusBarModuleInner *this, struct DirectUI::Element **a2)
{
  int result; // eax
  DirectUI::DUIXmlParser *ParserForThread; // rax
  __int64 v6; // rdx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  CStatusBarModuleInner *v9; // rcx
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  CStatusBarModuleInner *v13; // rcx

  if ( *((_DWORD *)this + 60) == -2147024875 )
    *((_DWORD *)this + 60) = CDUIResourceManager::InitThread(
                               &g_resmgrStatusBarDUI,
                               *((unsigned int *)this + 61),
                               *((_DWORD *)this + 62) & 2);
  result = *((_DWORD *)this + 60);
  if ( result >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrStatusBarDUI);
    result = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"StatusBarModule", this, 0LL, 0LL, a2);
    if ( result >= 0 )
    {
      v7 = StrToID(L"PropertyFieldList", v6);
      Descendent = DirectUI::Element::FindDescendent(this, v7);
      result = CStatusBarModuleInner::_SetOverflowLayout(v9, Descendent);
      if ( result < 0
        || (v11 = StrToID(L"ButtonList", v10),
            v12 = DirectUI::Element::FindDescendent(this, v11),
            result = CStatusBarModuleInner::_SetOverflowLayout(v13, v12),
            result < 0) )
      {
        *a2 = 0LL;
      }
    }
  }
  return result;
}
