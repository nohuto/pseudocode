/*
 * XREFs of ??1TAR_AllRanksHaveChanged@AppResolverTelemetry@@QEAA@XZ @ 0x1805AD068
 * Callers:
 *     ?AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x1805AFDB0 (-AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppResolverTelemetry::TAR_AllRanksHaveChanged::~TAR_AllRanksHaveChanged(
        AppResolverTelemetry::TAR_AllRanksHaveChanged *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TAR_AllRanksHaveChanged::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
