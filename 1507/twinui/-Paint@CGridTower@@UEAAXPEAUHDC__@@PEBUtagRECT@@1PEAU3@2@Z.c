/*
 * XREFs of ?Paint@CGridTower@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x1802EB2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N4PEAUTILE_METRICS@@@Z @ 0x1801123BC (-s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TI.c)
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ @ 0x180120520 (-GetTileColorTheme@CLauncherSettings@@QEBA-AW4TILE_THEME_SELECTOR@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$s_EnumAdaptor@V_lambda_dca9118c2806d9318d515635e79bf285_@@@?$CSimpleHashTable@IV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_dca9118c2806d9318d515635e79bf285_@@AEBIAEAV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@@Z @ 0x1802EA93C (--$s_EnumAdaptor@V_lambda_dca9118c2806d9318d515635e79bf285_@@@-$CSimpleHashTable@IV-$ComPtr@UITi.c)
 */

void __fastcall CGridTower::Paint(
        CGridTower *this,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5,
        struct tagRECT *a6)
{
  __int64 v7; // rcx
  unsigned int ScaleFactorForPart; // eax
  bool v9; // zf
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  bool v13; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v14; // [rsp+44h] [rbp-BCh] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  int v16; // [rsp+4Ch] [rbp-B4h] BYREF
  const struct tagRECT *v17; // [rsp+50h] [rbp-B0h] BYREF
  HDC v18; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v19; // [rsp+60h] [rbp-A0h]
  __int128 v20; // [rsp+70h] [rbp-90h]
  __int128 v21; // [rsp+80h] [rbp-80h]
  __int128 v22; // [rsp+90h] [rbp-70h]
  _OWORD v23[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v24[128]; // [rsp+E0h] [rbp-20h] BYREF

  v18 = a2;
  v17 = a4;
  if ( a6 )
  {
    DirectUI::Element::Paint(this, a2, a3, a4, a5, a6);
  }
  else
  {
    v14 = CLauncherSettings::GetTileColorTheme() != 0;
    v16 = CImmersiveColor::GetColor(0x1Cu) | 0xFF000000;
    if ( v14 )
      v15 = CImmersiveColor::GetColor(0xDBu) | 0xFF000000;
    else
      v15 = 0;
    v13 = byte_18072D069;
    ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v7, 0);
    s_GetScaledTileMetrics((CLauncherSettings *)5, 0, ScaleFactorForPart, 0, 0, 0, (__int64)v24);
    v9 = *((_QWORD *)this + 29) == 0LL;
    *((_QWORD *)&v19 + 1) = &v17;
    *(_QWORD *)&v20 = &v13;
    *((_QWORD *)&v20 + 1) = v24;
    *(_QWORD *)&v21 = &v18;
    *((_QWORD *)&v21 + 1) = &v16;
    *(_QWORD *)&v22 = &v14;
    *((_QWORD *)&v22 + 1) = &v15;
    v10 = 1;
    *(_QWORD *)&v19 = this;
    v23[1] = v20;
    v23[0] = v19;
    v23[3] = v22;
    v23[2] = v21;
    if ( !v9 )
    {
      v11 = 0;
      do
      {
        if ( v11 >= *((_DWORD *)this + 55) )
          break;
        v12 = *((_QWORD *)this + 29) + 16LL * v11;
        if ( *(_DWORD *)v12 == 1 )
          v10 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileRenderingData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_dca9118c2806d9318d515635e79bf285_>(
                  (__int64)v23,
                  (unsigned int *)(v12 + 4),
                  (__int64 *)(v12 + 8));
        ++v11;
      }
      while ( v10 );
    }
  }
}
