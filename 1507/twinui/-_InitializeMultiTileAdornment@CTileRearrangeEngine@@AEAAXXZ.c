/*
 * XREFs of ?_InitializeMultiTileAdornment@CTileRearrangeEngine@@AEAAXXZ @ 0x1802FAA60
 * Callers:
 *     ?_ApplyMultiTileAdornment@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1802F7AFC (-_ApplyMultiTileAdornment@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010F80C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CTileRearrangeEngine::_InitializeMultiTileAdornment(CTileRearrangeEngine *this)
{
  DirectUI::DUIXmlParser *ParserForThread; // rax
  struct DirectUI::Element *v3; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 71) )
  {
    v3 = 0LL;
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_DUIresmgrTileView);
    if ( (int)DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"MultiTileRearrangeAdornment", 0LL, 0LL, 0LL, &v3) >= 0 )
    {
      CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 560, v3);
      *((float *)this + 113) = (float)(int)DirectUI::Element::GetWidth(*((DirectUI::Element **)this + 71));
    }
  }
}
