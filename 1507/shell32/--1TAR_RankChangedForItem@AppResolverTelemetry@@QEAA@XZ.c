/*
 * XREFs of ??1TAR_RankChangedForItem@AppResolverTelemetry@@QEAA@XZ @ 0x1800BD660
 * Callers:
 *     ?RankChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z @ 0x18004BF40 (-RankChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppResolverTelemetry::TAR_RankChangedForItem::~TAR_RankChangedForItem(
        AppResolverTelemetry::TAR_RankChangedForItem *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TAR_RankChangedForItem::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
