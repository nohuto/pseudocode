/*
 * XREFs of ??1TAR_OnInstallFinished@AppResolverTelemetry@@QEAA@XZ @ 0x180007814
 * Callers:
 *     ?OnInstallFinished@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x180007240 (-OnInstallFinished@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppResolverTelemetry::TAR_OnInstallFinished::~TAR_OnInstallFinished(
        AppResolverTelemetry::TAR_OnInstallFinished *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TAR_OnInstallFinished::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>(this);
}
