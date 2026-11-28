/*
 * XREFs of ??1UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@XZ @ 0x18059D918
 * Callers:
 *     sub_18059D88C @ 0x18059D88C (sub_18059D88C.c)
 *     ?_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x18059E5C0 (-_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut::~UPTM_CreateUserPinnedTileShortcut(
        AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
