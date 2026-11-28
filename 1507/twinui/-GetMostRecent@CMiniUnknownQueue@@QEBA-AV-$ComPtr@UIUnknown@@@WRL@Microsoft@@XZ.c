/*
 * XREFs of ?GetMostRecent@CMiniUnknownQueue@@QEBA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180121078
 * Callers:
 *     ?s_WndProc@CStartMenuHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180120F40 (-s_WndProc@CStartMenuHost@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?CreateControl@CStartMenuHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1801217A0 (-CreateControl@CStartMenuHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?GetSite@CStartMenuHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A1110 (-GetSite@CStartMenuHost@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnActivate@CStartMenuHost@@UEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_TYPE@@@Z @ 0x1802A1240 (-OnActivate@CStartMenuHost@@UEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_TYPE@@@.c)
 *     ?OnExecute@CStartMenuHost@@UEAAJPEAUHWND__@@PEBGPEAUIShellItem@@AEBUTileVerb@TileVerbs@@@Z @ 0x1802A1380 (-OnExecute@CStartMenuHost@@UEAAJPEAUHWND__@@PEBGPEAUIShellItem@@AEBUTileVerb@TileVerbs@@@Z.c)
 *     ?OnHostShown@CStartMenuHost@@UEAAXXZ @ 0x1802A14E0 (-OnHostShown@CStartMenuHost@@UEAAXXZ.c)
 *     ?CreateControl@CTileHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1802A2150 (-CreateControl@CTileHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?GetSite@CTileHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A2790 (-GetSite@CTileHost@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnActivate@CTileHost@@UEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_TYPE@@@Z @ 0x1802A2AC0 (-OnActivate@CTileHost@@UEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_TYPE@@@Z.c)
 *     ?OnExecute@CTileHost@@UEAAJPEAUHWND__@@PEBGPEAUIShellItem@@AEBUTileVerb@TileVerbs@@@Z @ 0x1802A2C70 (-OnExecute@CTileHost@@UEAAJPEAUHWND__@@PEBGPEAUIShellItem@@AEBUTileVerb@TileVerbs@@@Z.c)
 *     ?SetSite@CTileHost@@UEAAJPEAUIUnknown@@@Z @ 0x1802A3C80 (-SetSite@CTileHost@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800758F8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall CMiniUnknownQueue::GetMostRecent(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rax

  if ( a1[2] == 2 )
    v3 = a1[1];
  else
    v3 = *a1;
  *a2 = v3;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(a2);
  return a2;
}
