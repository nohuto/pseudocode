/*
 * XREFs of ??1AppListTilePinnedEvent@@UEAA@XZ @ 0x180256708
 * Callers:
 *     ??_EAppListTilePinnedEvent@@UEAAPEAXI@Z @ 0x180256860 (--_EAppListTilePinnedEvent@@UEAAPEAXI@Z.c)
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180257070 (-OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall AppListTilePinnedEvent::~AppListTilePinnedEvent(AppListTilePinnedEvent *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
  *(_QWORD *)this = &DirectUI::EventBase::`vftable';
}
