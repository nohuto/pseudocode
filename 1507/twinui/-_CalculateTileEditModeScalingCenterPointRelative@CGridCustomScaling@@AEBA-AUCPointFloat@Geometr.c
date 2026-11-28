/*
 * XREFs of ?_CalculateTileEditModeScalingCenterPointRelative@CGridCustomScaling@@AEBA?AUCPointFloat@Geometry@@PEAUCRect@3@H@Z @ 0x1802DF0C0
 * Callers:
 *     ?CalculateScaleOriginForTile@CGridCustomScaling@@QEBAJIPEAUCPointFloat@Geometry@@@Z @ 0x1802DE778 (-CalculateScaleOriginForTile@CGridCustomScaling@@QEBAJIPEAUCPointFloat@Geometry@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

float *__fastcall CGridCustomScaling::_CalculateTileEditModeScalingCenterPointRelative(
        __int64 a1,
        float *a2,
        int *a3,
        int a4)
{
  __int64 v4; // rdi
  float v8; // xmm1_4
  float v9; // xmm2_4
  float v10; // xmm6_4
  float v11; // xmm4_4
  int v13; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+54h] [rbp+Ch]
  int v15; // [rsp+58h] [rbp+10h] BYREF
  int v16; // [rsp+5Ch] [rbp+14h]

  v4 = *(_QWORD *)(a1 + 56);
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  *a2 = 0.0;
  a2[1] = 0.0;
  if ( (*(int (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v4 + 120LL))(v4, &v13, &v15) >= 0 )
  {
    v8 = (float)v14 * 0.5;
    v9 = (float)v16 * 0.5;
    v10 = (float)(a3[3] - a3[1]);
    v11 = (float)a3[1];
    if ( byte_18072D069 )
      v8 = v8 - (float)(v14 - a4);
    *a2 = (float)(v8 - (float)*a3) / (float)(a3[2] - *a3);
    a2[1] = (float)(v9 - v11) / v10;
  }
  return a2;
}
