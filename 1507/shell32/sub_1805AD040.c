/*
 * XREFs of sub_1805AD040 @ 0x1805AD040
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_8d40057c39f84bdd0dbb4a8bd2fe99ce_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1805AF540 (--_E-$CTaskWrapper@V_lambda_8d40057c39f84bdd0dbb4a8bd2fe99ce_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ @ 0x1805B1B34 (-OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ.c)
 * Callees:
 *     ??1TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAA@XZ @ 0x1805AD0C0 (--1TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall sub_1805AD040(__int64 a1)
{
  AppResolverTelemetry::TAR_OnServiceFailureOccured::~TAR_OnServiceFailureOccured((AppResolverTelemetry::TAR_OnServiceFailureOccured *)(a1 + 16));
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)(a1 + 8));
}
