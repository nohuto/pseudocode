/*
 * XREFs of ?UpdateLogo@CLogoElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_ZOOM_LEVEL@@PEBUtagSIZE@@@Z @ 0x18035EE1C
 * Callers:
 *     ?UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEB_N_N@Z @ 0x180356090 (-UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_CO.c)
 *     ?UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180359E40 (-UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITile.c)
 *     ?UpdateTile@CZoomTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180362D80 (-UpdateTile@CZoomTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemp.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetScaledContentSize@@YA?AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N@Z @ 0x180343B1C (-GetScaledContentSize@@YA-AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FAC.c)
 *     ?SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x1803568AC (-SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 *     ?SetZoomedLogoRect@CLogoElement@@AEAAJ_N@Z @ 0x18035ED44 (-SetZoomedLogoRect@CLogoElement@@AEAAJ_N@Z.c)
 *     ?_CreateCacheReference@CLogoElement@@AEAAXPEAUITileRenderingData@@@Z @ 0x18035F25C (-_CreateCacheReference@CLogoElement@@AEAAXPEAUITileRenderingData@@@Z.c)
 *     ?_IsCacheFunctional@CLogoElement@@AEAA_NXZ @ 0x18035FB88 (-_IsCacheFunctional@CLogoElement@@AEAA_NXZ.c)
 *     ?_UpdateAutomationProperties@CLogoElement@@AEAAJAEBUTILE_COMMON_TRAITS@@@Z @ 0x18035FE40 (-_UpdateAutomationProperties@CLogoElement@@AEAAJAEBUTILE_COMMON_TRAITS@@@Z.c)
 *     ?_UpdateLogo@CLogoElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x18035FEBC (-_UpdateLogo@CLogoElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS.c)
 */

__int64 __fastcall CLogoElement::UpdateLogo(
        __int64 a1,
        struct ITileRenderingData *a2,
        int *a3,
        __int64 a4,
        int a5,
        int *a6)
{
  struct ITileRenderingData *v10; // rdx
  int v11; // edi
  int updated; // ebx
  bool v13; // zf
  int ScaledContentSize; // eax
  char v15; // r12
  char v16; // di
  const struct TILE_COMMON_TRAITS *v17; // rdx
  struct HGADGET__ *DisplayNode; // rax
  int *v19; // r10
  int v20; // r9d
  int v21; // r8d
  int v22; // eax
  int v23; // r9d
  __int128 v25; // [rsp+30h] [rbp-10h]
  int v26; // [rsp+70h] [rbp+30h] BYREF

  if ( !CLogoElement::_IsCacheFunctional((CLogoElement *)a1) )
    CLogoElement::_CreateCacheReference((CLogoElement *)a1, v10);
  CoTaskMemFree(*(LPVOID *)(a1 + 200));
  *(_QWORD *)(a1 + 200) = 0LL;
  CoTaskMemFree(*(LPVOID *)(a1 + 200));
  (*(void (__fastcall **)(struct ITileRenderingData *, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1 + 200);
  v11 = a5;
  *(_DWORD *)(a1 + 216) = a5;
  updated = (*(__int64 (__fastcall **)(struct ITileRenderingData *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v26);
  if ( updated >= 0 )
  {
    v13 = *(_DWORD *)(a1 + 216) == 0;
    *(_OWORD *)(a1 + 264) = *(_OWORD *)(a3 + 6);
    if ( v13 )
      ScaledContentSize = GetScaledContentSize(
                            (CLauncherSettings *)*(unsigned int *)(a4 + 16),
                            v26,
                            *(_DWORD *)(a4 + 24),
                            v11);
    else
      ScaledContentSize = *a3;
    *(_DWORD *)(a1 + 280) = ScaledContentSize;
    updated = SetElementRect((struct DirectUI::Element *)a1, (const struct ELEMENT_RECT *)(a1 + 264));
  }
  v15 = *(_BYTE *)(a1 + 208);
  v16 = *(_BYTE *)(a1 + 210);
  if ( updated >= 0 )
  {
    updated = CLogoElement::_UpdateLogo(
                (CLogoElement *)a1,
                a2,
                (const struct TILE_METRICS *)a3,
                (const struct TILE_COMMON_TRAITS *)a4);
    if ( updated >= 0 )
      updated = CLogoElement::_UpdateAutomationProperties((CLogoElement *)a1, v17);
  }
  if ( *(_BYTE *)(a1 + 208) != v15 || *(_BYTE *)(a1 + 210) != v16 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    InvalidateGadget(DisplayNode);
  }
  v19 = a6;
  if ( a6 )
  {
    *(_QWORD *)&v25 = 0LL;
    *(_OWORD *)(a1 + 248) = *(_OWORD *)(a3 + 6);
    *((_QWORD *)&v25 + 1) = *(_QWORD *)v19;
    *(_OWORD *)(a1 + 232) = v25;
    v20 = *(_DWORD *)(a1 + 248) + (*(_DWORD *)(a1 + 256) - *(_DWORD *)(a1 + 248)) / 2;
    v21 = *(_DWORD *)(a1 + 252) + (*(_DWORD *)(a1 + 260) - *(_DWORD *)(a1 + 252)) / 2 - v19[1] / 2;
    v22 = *v19;
    *(_DWORD *)(a1 + 244) += v21;
    *(_DWORD *)(a1 + 236) += v21;
    v23 = v20 - v22 / 2;
    *(_DWORD *)(a1 + 232) += v23;
    *(_DWORD *)(a1 + 240) += v23;
    return (unsigned int)CLogoElement::SetZoomedLogoRect((CLogoElement *)a1, *(_BYTE *)(a1 + 209));
  }
  return (unsigned int)updated;
}
