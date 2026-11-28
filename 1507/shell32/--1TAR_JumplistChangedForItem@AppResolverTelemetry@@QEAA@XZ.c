/*
 * XREFs of ??1TAR_JumplistChangedForItem@AppResolverTelemetry@@QEAA@XZ @ 0x18004DE7C
 * Callers:
 *     ?JumplistChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z @ 0x18004C150 (-JumplistChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppResolverTelemetry::TAR_JumplistChangedForItem::~TAR_JumplistChangedForItem(
        AppResolverTelemetry::TAR_JumplistChangedForItem *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TAR_JumplistChangedForItem::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
