/*
 * XREFs of ??1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAA@XZ @ 0x18036C340
 * Callers:
 *     ?Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18036D1F0 (-Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_RibbonActivity::~Shell_Favorites_RibbonActivity(
        FavoritesTelemetry::Shell_Favorites_RibbonActivity *this)
{
  *(_QWORD *)this = &FavoritesTelemetry::Shell_Favorites_RibbonActivity::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
