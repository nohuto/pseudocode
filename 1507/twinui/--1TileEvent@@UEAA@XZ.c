/*
 * XREFs of ??1TileEvent@@UEAA@XZ @ 0x1801CD718
 * Callers:
 *     ??_EDeferredTileContextMenuEvent@@UEAAPEAXI@Z @ 0x1801CD750 (--_EDeferredTileContextMenuEvent@@UEAAPEAXI@Z.c)
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180342D90 (-OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?GetVerbs@CGridTileElement@@UEAAJPEAPEAG@Z @ 0x180346580 (-GetVerbs@CGridTileElement@@UEAAJPEAPEAG@Z.c)
 *     ?SetTileFocus@CGridTileElement@@UEAAJXZ @ 0x180347AC0 (-SetTileFocus@CGridTileElement@@UEAAJXZ.c)
 *     ?_FireTileContextEvent@CTileElement@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x18034C830 (-_FireTileContextEvent@CTileElement@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z @ 0x18034E1A4 (-_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@Touch.c)
 *     ??_GTileContextEvent@@UEAAPEAXI@Z @ 0x180356E40 (--_GTileContextEvent@@UEAAPEAXI@Z.c)
 *     ?DoMethod@CGridTileElementScrollItemProxy@@UEAAJHPEAD@Z @ 0x1803574B0 (-DoMethod@CGridTileElementScrollItemProxy@@UEAAJHPEAD@Z.c)
 *     ?GetVerbs@CGridListTileElement@@UEAAJPEAPEAG@Z @ 0x180358E10 (-GetVerbs@CGridListTileElement@@UEAAJPEAPEAG@Z.c)
 *     ?SetTileFocus@CGridListTileElement@@UEAAJXZ @ 0x180359D50 (-SetTileFocus@CGridListTileElement@@UEAAJXZ.c)
 *     ?GetVerbs@CZoomTileElement@@UEAAJPEAPEAG@Z @ 0x180362820 (-GetVerbs@CZoomTileElement@@UEAAJPEAPEAG@Z.c)
 *     ?SetTileFocus@CZoomTileElement@@UEAAJXZ @ 0x180362D00 (-SetTileFocus@CZoomTileElement@@UEAAJXZ.c)
 *     ?SetTileFocus@CFileSystemElement@@UEAAJXZ @ 0x180367260 (-SetTileFocus@CFileSystemElement@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180026200 (-InternalRelease@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall TileEvent::~TileEvent(TileEvent *this)
{
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((CExtensionListItem **)this + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  *(_QWORD *)this = &DirectUI::EventBase::`vftable';
}
