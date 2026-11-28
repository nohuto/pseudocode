/*
 * XREFs of ??1AppListTilePinnedEvent@@UEAA@XZ @ 0x180342404
 * Callers:
 *     ??_EAppListTilePinnedEvent@@UEAAPEAXI@Z @ 0x180342630 (--_EAppListTilePinnedEvent@@UEAAPEAXI@Z.c)
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180342D90 (-OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall AppListTilePinnedEvent::~AppListTilePinnedEvent(AppListTilePinnedEvent *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  *(_QWORD *)this = &DirectUI::EventBase::`vftable';
}
