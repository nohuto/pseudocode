/*
 * XREFs of ?_UpdateTileSize@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@@Z @ 0x18034D3D0
 * Callers:
 *     ?UpdateTile@CTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x18034C460 (-UpdateTile@CTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplate.c)
 * Callees:
 *     ?GetScaledFocusPaddingSize@@YAIW4TILE_DUI_TEMPLATE@@IW4TILE_ZOOM_LEVEL@@@Z @ 0x18011525C (-GetScaledFocusPaddingSize@@YAIW4TILE_DUI_TEMPLATE@@IW4TILE_ZOOM_LEVEL@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DUI_UiaRaiseExpandStateChangeEvent@@YAJPEAVElement@DirectUI@@_N1@Z @ 0x18034BAD4 (-DUI_UiaRaiseExpandStateChangeEvent@@YAJPEAVElement@DirectUI@@_N1@Z.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x180547548 (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 */

__int64 __fastcall CTileElement::_UpdateTileSize(
        CTileElement *this,
        struct ITileRenderingData *a2,
        const struct TILE_METRICS *a3)
{
  int v5; // ebx
  int ScaledFocusPaddingSize; // eax
  int v7; // eax
  int v9; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v10; // [rsp+58h] [rbp+20h] BYREF

  v5 = DUI_SetSize(this, *(_DWORD *)a3, *((_DWORD *)a3 + 1));
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, unsigned int *))(*(_QWORD *)a2 + 64LL))(a2, &v10);
    if ( v5 >= 0 )
    {
      ScaledFocusPaddingSize = GetScaledFocusPaddingSize(v10, *((_DWORD *)this + 114), 0);
      DirectUI::Element::SetPadding(
        this,
        ScaledFocusPaddingSize,
        ScaledFocusPaddingSize,
        ScaledFocusPaddingSize,
        ScaledFocusPaddingSize);
      v5 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v9);
      if ( v5 >= 0 )
      {
        v7 = *((_DWORD *)this + 112);
        if ( v9 != v7 )
        {
          DUI_UiaRaiseExpandStateChangeEvent(this, v7 == 1, v9 == 1);
          *((_DWORD *)this + 112) = v9;
        }
      }
    }
  }
  return (unsigned int)v5;
}
