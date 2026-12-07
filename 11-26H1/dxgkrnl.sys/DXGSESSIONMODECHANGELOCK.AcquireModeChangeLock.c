/*
 * XREFs of ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 * Callers:
 *     ?DrtTestUpdateRegistryForNewOverride@@YAJU_LUID@@IH@Z
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?DxgkCddGetDisplayModeList@@YAJQEAXPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 *     ?DxgkEnumAdaptersInternal@@YAJPEAUENUMADAPTERSINTERNAL@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 *     ?DxgkPrepareModeListCache@@YAJU_LUID@@I@Z
 *     ?DxgkReleaseVidPnSourceOwnerAndRestartCdds@@YAXPEAVDXGDEVICE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?HdrPowerPolicyChangeCallout@DXGGLOBAL@@QEAAXXZ
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkCheckMonitorPowerState
 *     DxgkGetAdapterDeviceDesc
 *     DxgkGetNominalRefreshRateInfo
 *     DxgkGetSharedPrimaryHandle
 *     DxgkRedrawCursorForPostCompositon
 *     DxgkUpdateDpiInfoForNewOverride
 * Callees:
 *     DxgkAcquireSessionModeChangeLock
 */

__int64 __fastcall DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock(DXGSESSIONMODECHANGELOCK *this, char a2)
{
  __int64 result; // rax

  result = DxgkAcquireSessionModeChangeLock(a2);
  *(_BYTE *)this = (int)result >= 0;
  return result;
}
