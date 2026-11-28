/*
 * XREFs of ?Paint@CGridGroupFakeTileHost@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x1802E7A10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ @ 0x180120520 (-GetTileColorTheme@CLauncherSettings@@QEBA-AW4TILE_THEME_SELECTOR@@XZ.c)
 *     ??$s_EnumAdaptor@V_lambda_281cd6b855eece588ac9501e3367aed7_@@@?$CSimpleHashTable@IV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_281cd6b855eece588ac9501e3367aed7_@@AEBIAEAV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@@Z @ 0x1802E5154 (--$s_EnumAdaptor@V_lambda_281cd6b855eece588ac9501e3367aed7_@@@-$CSimpleHashTable@IV-$ComPtr@UITi.c)
 *     ?GetScaledZoomedEdgeHighlightSize@@YAIW4TILE_THEME_SELECTOR@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180343C70 (-GetScaledZoomedEdgeHighlightSize@@YAIW4TILE_THEME_SELECTOR@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

void __fastcall CGridGroupFakeTileHost::Paint(
        CGridGroupFakeTileHost *this,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5,
        struct tagRECT *a6)
{
  unsigned int ScaleFactorForPart; // ebx
  unsigned int TileColorTheme; // eax
  __int64 Color; // rax
  bool v10; // zf
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int ScaledZoomedEdgeHighlightSize; // [rsp+38h] [rbp-29h] BYREF
  int v15; // [rsp+3Ch] [rbp-25h] BYREF
  __int128 v16; // [rsp+40h] [rbp-21h]
  __int128 v17; // [rsp+50h] [rbp-11h]
  __int128 v18; // [rsp+60h] [rbp-1h]
  _OWORD v19[3]; // [rsp+78h] [rbp+17h] BYREF
  HDC v20; // [rsp+C0h] [rbp+5Fh] BYREF
  const struct tagRECT *v21; // [rsp+D0h] [rbp+6Fh] BYREF

  v21 = a4;
  v20 = a2;
  if ( a6 )
  {
    DirectUI::Element::Paint(this, a2, a3, a4, a5, a6);
  }
  else
  {
    ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart((__int64)this, 0);
    TileColorTheme = CLauncherSettings::GetTileColorTheme();
    ScaledZoomedEdgeHighlightSize = GetScaledZoomedEdgeHighlightSize(TileColorTheme, ScaleFactorForPart);
    Color = CImmersiveColor::GetColor(0x238u);
    *(_QWORD *)&v16 = this;
    v10 = *((_QWORD *)this + 29) == 0LL;
    v15 = Color | 0xFF000000;
    LOBYTE(a6) = byte_18072D069;
    *((_QWORD *)&v16 + 1) = &v21;
    *(_QWORD *)&v17 = &v20;
    *((_QWORD *)&v17 + 1) = &a6;
    *(_QWORD *)&v18 = &ScaledZoomedEdgeHighlightSize;
    *((_QWORD *)&v18 + 1) = &v15;
    v11 = 1;
    v19[0] = v16;
    v19[1] = v17;
    v19[2] = v18;
    if ( !v10 )
    {
      v12 = 0;
      do
      {
        if ( v12 >= *((_DWORD *)this + 55) )
          break;
        v13 = *((_QWORD *)this + 29) + 16LL * v12;
        if ( *(_DWORD *)v13 == 1 )
          v11 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileRenderingData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_281cd6b855eece588ac9501e3367aed7_>(
                  (__int64)v19,
                  (unsigned int *)(v13 + 4),
                  (__int64 *)(v13 + 8));
        ++v12;
      }
      while ( v11 );
    }
  }
}
