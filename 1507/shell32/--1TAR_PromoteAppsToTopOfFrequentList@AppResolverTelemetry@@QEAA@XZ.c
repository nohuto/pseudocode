/*
 * XREFs of ??1TAR_PromoteAppsToTopOfFrequentList@AppResolverTelemetry@@QEAA@XZ @ 0x1805AD0EC
 * Callers:
 *     ?PromoteAppsToTopOfFrequentList@TileDataLayerAppResolverReconciler@@UEAAJPEAPEBGI@Z @ 0x1805B2860 (-PromoteAppsToTopOfFrequentList@TileDataLayerAppResolverReconciler@@UEAAJPEAPEBGI@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppResolverTelemetry::TAR_PromoteAppsToTopOfFrequentList::~TAR_PromoteAppsToTopOfFrequentList(
        AppResolverTelemetry::TAR_PromoteAppsToTopOfFrequentList *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TAR_PromoteAppsToTopOfFrequentList::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
