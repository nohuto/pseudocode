/*
 * XREFs of ?Provider@HolographicPositionerProvider@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$DenyAppViewDuringOOBE@PEBG@HolographicPositionerTelemetry@@SAX$$QEAPEBG@Z
 *     ??$DenyAppViewPending@PEBG@HolographicPositionerTelemetry@@SAX$$QEAPEBG@Z
 *     ??$EnterFullScreenForView@PEBGAEAI@HolographicPositionerTelemetry@@SAX$$QEAPEBGAEAI@Z
 *     ??$ExitFullScreenForView@PEBGAEAI@HolographicPositionerTelemetry@@SAX$$QEAPEBGAEAI@Z
 *     ??$HandleControlLostForView@PEBG@HolographicPositionerTelemetry@@SAX$$QEAPEBG@Z
 *     ??$HeuristicHolographicLaunch@W4HolographicLaunchHeuristic@@I@HolographicPositionerTelemetry@@SAX$$QEAW4HolographicLaunchHeuristic@@$$QEAI@Z
 *     ??$HolographicViewAdded@PEBGAEAI@HolographicPositionerTelemetry@@SAX$$QEAPEBGAEAI@Z
 *     ??$HolographicViewRecovered@PEBG@HolographicPositionerTelemetry@@SAX$$QEAPEBG@Z
 *     ??$HolographicViewRemoved@PEBGAEAI@HolographicPositionerTelemetry@@SAX$$QEAPEBGAEAI@Z
 *     ??$HolographicViewRequestNavigateToView@PEBGAEAI@HolographicPositionerTelemetry@@SAX$$QEAPEBGAEAI@Z
 *     ??$LaunchInHolographic@W4HolographicLaunchReason@@I@HolographicPositionerTelemetry@@SAX$$QEAW4HolographicLaunchReason@@$$QEAI@Z
 *     ??$ManagedViewEvent@PEBGAEAY09$$CBGI@HolographicPositionerTelemetry@@SAX$$QEAPEBGAEAY09$$CBG$$QEAI@Z
 *     ??$ManagedViewEvent@PEBGAEAY0L@$$CBGI@HolographicPositionerTelemetry@@SAX$$QEAPEBGAEAY0L@$$CBG$$QEAI@Z
 *     ??$ManagedViewEvent@PEBGAEAY0M@$$CBGI@HolographicPositionerTelemetry@@SAX$$QEAPEBGAEAY0M@$$CBG$$QEAI@Z
 *     ??$ManagedViewEvent@PEBGAEAY0O@$$CBGI@HolographicPositionerTelemetry@@SAX$$QEAPEBGAEAY0O@$$CBG$$QEAI@Z
 *     ??$PreviousPendingViewClosed@PEBG@HolographicPositionerTelemetry@@SAX$$QEAPEBG@Z
 *     ??$QueueAppViewPending@PEBG@HolographicPositionerTelemetry@@SAX$$QEAPEBG@Z
 *     ??$ReplayPendingAppView@PEBG@HolographicPositionerTelemetry@@SAX$$QEAPEBG@Z
 *     ??$TerminatePendingAppViewForOOBE@PEBG@HolographicPositionerTelemetry@@SAX$$QEAPEBG@Z
 *     ??$TransitionViewFromHolographic@PEBGAEAI@HolographicPositionerTelemetry@@SAX$$QEAPEBGAEAI@Z
 *     ??$TransitionViewToHolographic@PEBGAEAI@HolographicPositionerTelemetry@@SAX$$QEAPEBGAEAI@Z
 *     ??$UnexpectedBackgroundActivation@PEBGI@HolographicPositionerTelemetry@@SAX$$QEAPEBG$$QEAI@Z
 *     ??$Win32SlateViewConsideredForOwnership@PEBGIAEAY0BE@$$CBG@HolographicPositionerTelemetry@@SAX$$QEAPEBG$$QEAIAEAY0BE@$$CBG@Z
 *     ??$Win32SlateViewConsideredForOwnership@PEBGIAEAY0BF@$$CBG@HolographicPositionerTelemetry@@SAX$$QEAPEBG$$QEAIAEAY0BF@$$CBG@Z
 *     ??1?$_TlgActivityBase@V?$ActivityData@VHolographicPositionerProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHolographicPositionerProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ
 *     ?NotifyFailure@?$ActivityBase@VHolographicPositionerProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?SelfActivation@HolographicPositionerTelemetry@@SAXXZ
 *     ?StartActivity@ControlGained@HolographicPositionerTelemetry@@QEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?StartActivity@ControlGainedForActivation@HolographicPositionerTelemetry@@QEAAXPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?StartActivity@ControlLost@HolographicPositionerTelemetry@@QEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z
 *     ?Stop@?$ActivityBase@VHolographicPositionerProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopActivity@ControlGained@HolographicPositionerTelemetry@@MEAAXXZ
 *     ?StopActivity@ControlGainedForActivation@HolographicPositionerTelemetry@@MEAAXXZ
 *     ?StopActivity@ControlLost@HolographicPositionerTelemetry@@MEAAXXZ
 *     ?zInternalStart@?$ActivityBase@VHolographicPositionerProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VHolographicPositionerProvider@@@details@wil@@QEAAPEAVHolographicPositionerProvider@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall HolographicPositionerProvider::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<HolographicPositionerProvider>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_c2de52b76b02464b55ca8bf6e2d5d141_::_lambda_invoker_cdecl_)[1];
}
