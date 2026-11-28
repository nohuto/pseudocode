/*
 * XREFs of ?IsTrackingPrograms@ProgramTrackingProvider@@UEAA_NXZ @ 0x1801530E0
 * Callers:
 *     ?ReconcileProgramTracking@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180152464 (-ReconcileProgramTracking@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall ProgramTrackingProvider::IsTrackingPrograms(ProgramTrackingProvider *this)
{
  return SHRegGetBoolValueFromHKCUHKLM(
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"Start_TrackProgs",
           1);
}
