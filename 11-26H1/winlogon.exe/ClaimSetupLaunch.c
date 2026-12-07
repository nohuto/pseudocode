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
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
      SetupLaunchClaimEvent);
  }
  return SetupLaunchClaimEvent >= 0;
}
