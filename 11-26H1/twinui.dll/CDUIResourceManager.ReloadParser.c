/*
 * XREFs of ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 * Callers:
 *     ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z
 * Callees:
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?GetResourceId@CDUIResourceManager@@AEAAIXZ
 */

__int64 __fastcall CDUIResourceManager::ReloadParser(
        HWND *this,
        enum DEVICE_SCALE_FACTOR a2,
        struct DirectUI::DUIXmlParser **a3)
{
  __int64 *RefCountedParserForThread; // rsi
  int v7; // ebx
  HWND v8; // rbx
  int v9; // edi
  __int16 ResourceId; // ax
  __int64 v11; // rcx
  struct DirectUI::DUIXmlParser *v12; // rdx
  struct DirectUI::DUIXmlParser *v14; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  RefCountedParserForThread = (__int64 *)CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)this);
  if ( RefCountedParserForThread )
  {
    v8 = this[9];
    v9 = *((_DWORD *)this + 2);
    v14 = 0LL;
    ResourceId = CDUIResourceManager::GetResourceId((CDUIResourceManager *)this);
    v7 = DUI_CreateParserFromResource((unsigned __int16 **)&_ImageBase, ResourceId, v9, a2, v8, &v14);
    if ( v7 >= 0 )
    {
      v11 = *RefCountedParserForThread;
      v12 = v14;
      *RefCountedParserForThread = (__int64)v14;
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
  return (unsigned int)v7;
}
