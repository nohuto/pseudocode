/*
 * XREFs of ??R?$default_delete@VGamingPostureWeeklyTelemetry@@@std@@QEBAXPEAVGamingPostureWeeklyTelemetry@@@Z
 * Callers:
 *     ??$?4U?$default_delete@VPrimaryAppProxyBase@@@std@@$0A@@?$unique_ptr@VPrimaryAppProxyBase@@U?$default_delete@VPrimaryAppProxyBase@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??1KioskPositioner@@UEAA@XZ
 *     ??1KioskPositionerConfiguration@KioskPositioner@@QEAA@XZ
 *     ??_GKioskPositionerConfiguration@KioskPositioner@@QEAAPEAXI@Z
 *     ?_Destroy@?$_Ref_count_resource@PEAVFlyoutView@@U?$default_delete@VFlyoutView@@@std@@@std@@EEAAXXZ
 *     ?perform_delayed_initialization@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAAXXZ
 *     ?Reset@SnapLayoutProvider@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall std::default_delete<GamingPostureWeeklyTelemetry>::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( a2 )
  {
    return (**a2)(a2, 1LL);
  }
  return result;
}
