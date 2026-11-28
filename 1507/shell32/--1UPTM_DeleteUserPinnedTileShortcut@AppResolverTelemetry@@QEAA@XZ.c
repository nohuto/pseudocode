/*
 * XREFs of ??1UPTM_DeleteUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@XZ @ 0x18059D944
 * Callers:
 *     ?DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z @ 0x18059DAC0 (-DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppResolverTelemetry::UPTM_DeleteUserPinnedTileShortcut::~UPTM_DeleteUserPinnedTileShortcut(
        AppResolverTelemetry::UPTM_DeleteUserPinnedTileShortcut *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::UPTM_DeleteUserPinnedTileShortcut::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
