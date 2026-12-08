/*
 * XREFs of ?ClaimSetupLaunch@@YAHXZ
 * Callers:
 *     WinMain
 * Callees:
 *     CreateSetupLaunchClaimEvent
 *     WPP_SF_d
 */

_BOOL8 ClaimSetupLaunch(void)
{
  int SetupLaunchClaimEvent; // ebx

  SetupLaunchClaimEvent = CreateSetupLaunchClaimEvent(0);
  if ( SetupLaunchClaimEvent < 0
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0x15u,
      (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
      SetupLaunchClaimEvent);
  }
  return SetupLaunchClaimEvent >= 0;
}
