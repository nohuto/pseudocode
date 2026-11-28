/*
 * XREFs of ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18017B4F0
 * Callers:
 *     ?OnEvent@CDetailsContainer@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18017AF20 (-OnEvent@CDetailsContainer@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18017AFC0 (-OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18017B460 (-OnEvent@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F61E0 (-OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnWmSettingChanged@OperationTileHost@@UEAAX_K_J@Z @ 0x1803F6C70 (-OnWmSettingChanged@OperationTileHost@@UEAAX_K_J@Z.c)
 *     ?OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x1804B9760 (-OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800A90B8 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x18017B5C4 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ?GetResourceId@CDUIResourceManager@@AEAAIXZ @ 0x1802452E4 (-GetResourceId@CDUIResourceManager@@AEAAIXZ.c)
 */

__int64 __fastcall CDUIResourceManager::ReloadParser(
        CDUIResourceManager *this,
        enum DEVICE_SCALE_FACTOR a2,
        struct DirectUI::DUIXmlParser **a3)
{
  DirectUI::DUIXmlParser **RefCountedParserForThread; // rsi
  HWND v6; // rbx
  enum DEVICE_SCALE_FACTOR v7; // edi
  unsigned int ResourceId; // eax
  __int64 v9; // r9
  int v10; // ebx
  DirectUI::DUIXmlParser *v11; // rcx
  struct DirectUI::DUIXmlParser *v12; // rdx
  struct DirectUI::DUIXmlParser *v14; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  RefCountedParserForThread = (DirectUI::DUIXmlParser **)CDUIResourceManager::_GetRefCountedParserForThread(this);
  if ( RefCountedParserForThread )
  {
    v6 = (HWND)*((_QWORD *)this + 9);
    v7 = *((_DWORD *)this + 2);
    v14 = 0LL;
    ResourceId = CDUIResourceManager::GetResourceId(this);
    v10 = DUI_CreateParserFromResource((HINSTANCE)&_ImageBase, ResourceId, v7, v9, v6, &v14);
    if ( v10 >= 0 )
    {
      v11 = *RefCountedParserForThread;
      v12 = v14;
      *RefCountedParserForThread = v14;
      if ( v11 )
      {
        DirectUI::DUIXmlParser::Destroy(v11);
        v12 = v14;
      }
      *a3 = v12;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v10;
}
