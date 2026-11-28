/*
 * XREFs of ??1TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAA@XZ @ 0x1805AD0C0
 * Callers:
 *     sub_1805AD040 @ 0x1805AD040 (sub_1805AD040.c)
 *     sub_1805AE668 @ 0x1805AE668 (sub_1805AE668.c)
 *     ?OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ @ 0x1805B1B34 (-OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppResolverTelemetry::TAR_OnServiceFailureOccured::~TAR_OnServiceFailureOccured(
        AppResolverTelemetry::TAR_OnServiceFailureOccured *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TAR_OnServiceFailureOccured::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
