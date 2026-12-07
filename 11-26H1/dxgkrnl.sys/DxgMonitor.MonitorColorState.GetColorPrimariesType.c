/*
 * XREFs of ?GetColorPrimariesType@MonitorColorState@DxgMonitor@@SA?AW4ColorPrimaryType@12@AEBUDISPLAY_COLOR_DATA_RAW@@@Z
 * Callers:
 *     ?_ReevaluateColorAndLuminanceSources@MonitorColorState@DxgMonitor@@AEAA_NXZ
 *     ?GetMonitorAndLinkWcgCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEA_N1@Z
 *     ?GetMonitorAndLinkWcgCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEA_NPEAW4MonitorAndLinkWCGIncapableReason@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DxgMonitor::MonitorColorState::GetColorPrimariesType(int *a1)
{
  int v1; // edx
  int v2; // r8d
  int v3; // r9d
  int v4; // r10d
  int v5; // r11d
  double v6; // xmm8_8
  double v7; // xmm9_8
  double v8; // xmm7_8
  double v9; // xmm10_8
  double v10; // xmm3_8
  double v11; // xmm6_8
  double v12; // xmm1_8
  double v13; // xmm2_8
  double v14; // xmm2_8
  double v15; // xmm5_8
  double v16; // xmm4_8
  double v17; // xmm4_8
  double v18; // xmm5_8
  double v19; // xmm1_8
  double v20; // xmm1_8
  double v21; // xmm3_8
  double v22; // xmm2_8
  double v23; // xmm2_8
  double v24; // xmm2_8

  if ( !*a1 )
  {
    return 0LL;
  }
  v1 = a1[1];
  if ( !v1 )
  {
    return 0LL;
  }
  v2 = a1[2];
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = a1[3];
  if ( !v3 )
  {
    return 0LL;
  }
  v4 = a1[4];
  if ( !v4 )
  {
    return 0LL;
  }
  v5 = a1[5];
  if ( !v5 )
  {
    return 0LL;
  }
  v6 = (float)((float)*a1 * 0.00000095367432);
  v7 = (float)((float)v1 * 0.00000095367432);
  if ( v7 + v6 > 1.0 )
  {
    return 0LL;
  }
  v8 = (float)((float)v2 * 0.00000095367432);
  v9 = (float)((float)v3 * 0.00000095367432);
  if ( v9 + v8 > 1.0 )
  {
    return 0LL;
  }
  v10 = (float)((float)v4 * 0.00000095367432);
  v11 = (float)((float)v5 * 0.00000095367432);
  if ( v11 + v10 > 1.0 )
  {
    return 0LL;
  }
  v12 = v6 <= 0.6399999856948853 ? 0.6399999856948853 - v6 : v6 - 0.6399999856948853;
  v13 = v7 > 0.3300000131130219 ? v7 - 0.3300000131130219 : 0.3300000131130219 - v7;
  v14 = v13 * v13 + v12 * v12;
  v15 = v8 <= 0.239999994635582 ? 0.239999994635582 - v8 : v8 - 0.239999994635582;
  v16 = v9 > 0.6499999761581421 ? v9 - 0.6499999761581421 : 0.6499999761581421 - v9;
  v17 = v16 * v16 + v15 * v15;
  v18 = v10 <= 0.1500000059604645 ? 0.1500000059604645 - v10 : v10 - 0.1500000059604645;
  v19 = v11 > 0.07500000298023224 ? v11 - 0.07500000298023224 : 0.07500000298023224 - v11;
  if ( v14 <= 0.0081
    && v17 <= 0.030625
    && v19 * v19 + v18 * v18 <= 0.0049
    && ((v20 = v10 * v7, v21 = v10 * v9 + v8 * v7 + v11 * v6, v22 = v11 * v8 + v9 * v6 + v20, v22 <= v21)
      ? (v23 = v21 - v22)
      : (v23 = v22 - v21),
        v24 = v23 * 0.5,
        v24 >= 0.056025) )
  {
    return (unsigned int)(v24 >= 0.1064475) + 1;
  }
  else
  {
    return 0LL;
  }
}
