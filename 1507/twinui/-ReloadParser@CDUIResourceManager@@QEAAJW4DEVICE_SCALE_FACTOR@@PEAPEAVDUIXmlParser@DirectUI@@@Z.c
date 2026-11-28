/*
 * XREFs of ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18051436C
 * Callers:
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 *     ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z @ 0x180341B98 (-_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z.c)
 *     ?CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPEAPEAV34@@Z @ 0x18034A540 (-CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPE.c)
 *     ?CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034B310 (-CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@Di.c)
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x180514404 (-UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x18005DEC0 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18006172C (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 */

__int64 __fastcall CDUIResourceManager::ReloadParser(
        CDUIResourceManager *this,
        enum DEVICE_SCALE_FACTOR a2,
        struct DirectUI::DUIXmlParser **a3)
{
  DirectUI::DUIXmlParser **RefCountedParserForThread; // rdi
  int v7; // ebx
  DirectUI::DUIXmlParser *v8; // rcx
  struct DirectUI::DUIXmlParser *v9; // rdx
  struct DirectUI::DUIXmlParser *v11; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  RefCountedParserForThread = (DirectUI::DUIXmlParser **)CDUIResourceManager::_GetRefCountedParserForThread(this);
  if ( RefCountedParserForThread )
  {
    v7 = DUI_CreateParserFromResource((HINSTANCE)&_ImageBase, *((_DWORD *)this + 5), *((_DWORD *)this + 2), a2, &v11);
    if ( v7 >= 0 )
    {
      v8 = *RefCountedParserForThread;
      v9 = v11;
      *RefCountedParserForThread = v11;
      if ( v8 )
      {
        DirectUI::DUIXmlParser::Destroy(v8);
        v9 = v11;
      }
      *a3 = v9;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
