/*
 * XREFs of ?Provider@CloudPCTelemetryCore@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$AccessPhysicalDeviceTriggered@PEBG@CloudPCTelemetryCore@@SAX$$QEAPEBG@Z
 *     ??$CPCComponentInitForBoot@AEAY0BAE@G@CloudPCTelemetryCore@@SAXAEAY0BAE@G@Z
 *     ??$CPCDisconnectingStatus@AEAY07$$CBG@CloudPCTelemetryCore@@SAXAEAY07$$CBG@Z
 *     ??$CPCDisconnectingStatus@AEAY09$$CBG@CloudPCTelemetryCore@@SAXAEAY09$$CBG@Z
 *     ??$CPCProviderAppClose@IHPEBGPEBG_NW4SourceOfDisconnect@CloudPCTelemetryCore@@@CloudPCTelemetryCore@@SAX$$QEAI$$QEAH$$QEAPEBG2$$QEA_N$$QEAW4SourceOfDisconnect@0@@Z
 *     ??$CPCProviderAppClose@IHPEBGPEBGAEA_NAEAW4SourceOfDisconnect@CloudPCTelemetryCore@@@CloudPCTelemetryCore@@SAX$$QEAI$$QEAH$$QEAPEBG2AEA_NAEAW4SourceOfDisconnect@0@@Z
 *     ??$CPCProviderAppClose@IIAEAY0BAE@GPEBG_NW4SourceOfDisconnect@CloudPCTelemetryCore@@@CloudPCTelemetryCore@@SAX$$QEAI0AEAY0BAE@G$$QEAPEBG$$QEA_N$$QEAW4SourceOfDisconnect@0@@Z
 *     ??$CPCProviderAppClose@IIAEAY0BAE@GPEBGAEA_NW4SourceOfDisconnect@CloudPCTelemetryCore@@@CloudPCTelemetryCore@@SAX$$QEAI0AEAY0BAE@G$$QEAPEBGAEA_N$$QEAW4SourceOfDisconnect@0@@Z
 *     ??$CPCProviderAppLaunchResult@IHPEBGPEBG_N_N@CloudPCTelemetryCore@@SAX$$QEAI$$QEAH$$QEAPEBG2$$QEA_N3@Z
 *     ??$CPCProviderAppLaunchResult@IIAEAY0BAE@GPEBG_N_N@CloudPCTelemetryCore@@SAX$$QEAI0AEAY0BAE@G$$QEAPEBG$$QEA_N3@Z
 *     ??$CPCStateChanged@AEBIAEBIAEAPEBGPEBGPEBGPEBGAEAI@CloudPCTelemetryCore@@SAXAEBI0AEAPEBG$$QEAPEBG22AEAI@Z
 *     ??$LocalActionTriggered@AEAIIAEAY0BAE@G@CloudPCTelemetryCore@@SAXAEAI$$QEAIAEAY0BAE@G@Z
 *     ??$LogonTasksCompleted@PEBG@CloudPCTelemetryCore@@SAX$$QEAPEBG@Z
 *     ??$PhysicalDeviceAccessed@AEAY0BAE@G@CloudPCTelemetryCore@@SAXAEAY0BAE@G@Z
 *     ??$RemoteDesktopProcessRegistered@AEAIIPEBGPEBG@CloudPCTelemetryCore@@SAXAEAI$$QEAI$$QEAPEBG2@Z
 *     ??$SubscribedToLogonCompleteEvent@PEBG@CloudPCTelemetryCore@@SAX$$QEAPEBG@Z
 *     ??$W365Crash@AEAY0BAE@G@CloudPCTelemetryCore@@SAXAEAY0BAE@G@Z
 * Callees:
 *     ?get@?$static_lazy@VCloudPCTelemetryCore@@@details@wil@@QEAAPEAVCloudPCTelemetryCore@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall CloudPCTelemetryCore::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<CloudPCTelemetryCore>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_ea63a974ef55fc5057a8ed9c75a53795_::_lambda_invoker_cdecl_)[1];
}
