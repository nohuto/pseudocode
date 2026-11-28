/*
 * XREFs of ?WasAlreadyReportedToTelemetry@TAR_ReconcilePlacesWithTileDataLayer@AppResolverTelemetry@@MEAA_NJ@Z @ 0x1800069F0
 * Callers:
 *     ?NotifyFailure@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800426B0 (-NotifyFailure@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall AppResolverTelemetry::TAR_ReconcilePlacesWithTileDataLayer::WasAlreadyReportedToTelemetry(
        AppResolverTelemetry::TAR_ReconcilePlacesWithTileDataLayer *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}
