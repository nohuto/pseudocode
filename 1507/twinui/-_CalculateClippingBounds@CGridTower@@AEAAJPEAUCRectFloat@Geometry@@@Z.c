/*
 * XREFs of ?_CalculateClippingBounds@CGridTower@@AEAAJPEAUCRectFloat@Geometry@@@Z @ 0x1802EB5DC
 * Callers:
 *     ?_RecalculateClippingScaleFactors@CGridTower@@AEAAJXZ @ 0x1802EBCB0 (-_RecalculateClippingScaleFactors@CGridTower@@AEAAJXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?GetScaledFocusPaddingSize@@YAIW4TILE_DUI_TEMPLATE@@IW4TILE_ZOOM_LEVEL@@@Z @ 0x18011525C (-GetScaledFocusPaddingSize@@YAIW4TILE_DUI_TEMPLATE@@IW4TILE_ZOOM_LEVEL@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGridTower::_CalculateClippingBounds(CGridTower *this, struct Geometry::CRectFloat *a2)
{
  __int64 v2; // rdi
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rcx
  int v8; // xmm1_4
  int ScaleFactorForPart; // eax
  float v10; // xmm2_4
  float v11; // xmm0_4
  float v12; // xmm1_4
  float v13; // xmm0_4
  float v14; // xmm1_4
  __int128 v16; // [rsp+20h] [rbp-28h] BYREF
  __int128 v17; // [rsp+30h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 26);
  v16 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v2 + 568LL))(
         v2,
         *((_QWORD *)this + 31),
         *((unsigned int *)this + 64),
         &v16);
  if ( v5 >= 0 )
  {
    v6 = *((_QWORD *)this + 26);
    v17 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v6 + 576LL))(
           v6,
           *((_QWORD *)this + 31),
           *((unsigned int *)this + 64),
           &v17);
    if ( v5 >= 0 )
    {
      v8 = HIDWORD(v17);
      *(_OWORD *)a2 = v16;
      *((_DWORD *)a2 + 3) = v8;
      if ( *((_DWORD *)this + 68) == 2 )
      {
        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v7, 0);
        v10 = 0.0;
        v11 = (float)((float)GetScaledFocusPaddingSize(2LL, ScaleFactorForPart, *((_DWORD *)this + 69)) * 0.93000001)
            - 1.0;
        if ( v11 >= 0.0 )
          v10 = v11;
        v12 = v10 + *((float *)a2 + 1);
        *(float *)a2 = v10 + *(float *)a2;
        v13 = *((float *)a2 + 2);
        *((float *)a2 + 1) = v12;
        v14 = *((float *)a2 + 3) - v10;
        *((float *)a2 + 2) = v13 - v10;
        *((float *)a2 + 3) = v14;
      }
    }
  }
  return (unsigned int)v5;
}
