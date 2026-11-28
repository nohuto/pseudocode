/*
 * XREFs of ??1TAR_ReconcilePlacesWithTileDataLayer@AppResolverTelemetry@@QEAA@XZ @ 0x1805AD144
 * Callers:
 *     ?ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmersivePlacesReader@@@Z @ 0x1805B2F00 (-ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmers.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppResolverTelemetry::TAR_ReconcilePlacesWithTileDataLayer::~TAR_ReconcilePlacesWithTileDataLayer(
        AppResolverTelemetry::TAR_ReconcilePlacesWithTileDataLayer *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TAR_ReconcilePlacesWithTileDataLayer::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
