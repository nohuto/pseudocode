/*
 * XREFs of _anonymous_namespace_::DetermineIfNeedToChangeActivity
 * Callers:
 *     ?MonitorCreatePhysicalMonitor@@YAJPEAXIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorRemovePhysicalMonitor@@YAJPEAXIEPEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 *     ?DmmIsTargetForceable@@YAJQEAXIPEAEW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 */

void __fastcall anonymous_namespace_::DetermineIfNeedToChangeActivity(char *a1, unsigned int a2, bool *a3)
{
  unsigned int v6; // edx
  bool v7; // al
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    LOBYTE(v8) = 0;
    v7 = DXGADAPTER::UsingSetTimingsFromVidPn((DXGADAPTER *)a1)
      && !a1[3129]
      && !*(_QWORD *)(a1 + 4940)
      && (int)DmmIsTargetForceable((__int64)a1, v6, (bool *)&v8, 0) >= 0
      && !(_BYTE)v8
      && (int)DmmGetSourceConnectedToTargetInClientVidPn(a1, a2, &v8) >= 0;
    *a3 = v7;
  }
}
