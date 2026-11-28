/*
 * XREFs of ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x180341A24
 * Callers:
 *     ?CreateElementForItem@CAppListTileFactory@@UEAAJPEAUIShellItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1803413A0 (-CreateElementForItem@CAppListTileFactory@@UEAAJPEAUIShellItem@@W4TILE_STYLE@@PEAPEAVElement@Dir.c)
 *     ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x180341630 (-PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVE.c)
 *     ?_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1803418D4 (-_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVE.c)
 * Callees:
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1800C7B48 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010F80C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x180340D9C (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z @ 0x180341B98 (-_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z.c)
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1803428E4 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x180343608 (-SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?SetTileStyle@CAppListTileElement@@QEAAJW4TILE_STYLE@@@Z @ 0x180343660 (-SetTileStyle@CAppListTileElement@@QEAAJW4TILE_STYLE@@@Z.c)
 */

__int64 __fastcall CAppListTileFactory::_CreateElementForItem(
        __int64 a1,
        struct IShellItem *a2,
        struct IPropertyStore *a3,
        unsigned int a4,
        _QWORD *a5)
{
  _QWORD *v5; // r14
  __int64 v10; // rdx
  int Instance; // ebx
  __int64 v12; // r8
  DirectUI::DUIXmlParser *ParserForThread; // rax
  __int64 v14; // rdx
  CAppListTileElement *v15; // rsi
  struct DirectUI::Element *v17; // [rsp+30h] [rbp-28h] BYREF
  CAppListTileElement *v18; // [rsp+38h] [rbp-20h] BYREF

  v5 = a5;
  *a5 = 0LL;
  Instance = CAppListTileFactory::_InitializeDUI(a1, a4);
  if ( Instance >= 0 )
  {
    if ( !*(_QWORD *)(a1 + 48) )
      Instance = shell::TaskScheduler::CreateInstance(&GUID_NULL, v10, v12, (struct TaskScheduler **)(a1 + 48));
    if ( Instance >= 0 )
    {
      ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_DUIresmgrTileUIFactory);
      Instance = DirectUI::DUIXmlParser::CreateElement(
                   ParserForThread,
                   L"AppListTile",
                   0LL,
                   0LL,
                   (unsigned int *)&a5,
                   &v17);
      if ( Instance >= 0 )
      {
        Instance = ElementCast<CAppListTileElement>((__int64)v17, (__int64 *)&v18);
        if ( Instance < 0
          || (v14 = a4,
              v15 = v18,
              CAppListTileElement::SetTileStyle(v18, v14),
              Instance = CAppListTileElement::SetTaskScheduler(
                           v15,
                           *(struct IShellTaskScheduler **)(*(_QWORD *)(a1 + 48) + 16LL)),
              Instance < 0)
          || (Instance = CAppListTileElement::InitializeElement(v15, a2, a3), Instance < 0) )
        {
          DirectUI::Element::Destroy(v17, 0);
        }
        else
        {
          DirectUI::Element::EndDefer(v17, (unsigned int)a5);
          *v5 = v17;
        }
      }
    }
  }
  return (unsigned int)Instance;
}
