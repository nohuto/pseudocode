/*
 * XREFs of ?RealizeNewBadge@CBadgeElement@@QEAAJW4TILE_BADGE_TYPE@@IAEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@PEAUITileRenderingData@@PEA_N@Z @ 0x18035DA8C
 * Callers:
 *     ?UpdateBadge@CBadgeElementWrapper@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@_NPEB_N@Z @ 0x18035DC2C (-UpdateBadge@CBadgeElementWrapper@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMO.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetScaledContentSize@@YA?AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N@Z @ 0x180343B1C (-GetScaledContentSize@@YA-AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FAC.c)
 *     ?SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x1803568AC (-SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 *     ?_UpdateAccessibility@CBadgeElement@@AEAAJPEBG@Z @ 0x18035E018 (-_UpdateAccessibility@CBadgeElement@@AEAAJPEBG@Z.c)
 *     ?_UpdateBadgeContent@CBadgeElement@@AEAAJW4TILE_BADGE_TYPE@@IPEA_N@Z @ 0x18035E124 (-_UpdateBadgeContent@CBadgeElement@@AEAAJW4TILE_BADGE_TYPE@@IPEA_N@Z.c)
 */

int __fastcall CBadgeElement::RealizeNewBadge(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7)
{
  _BYTE *v7; // r15
  int result; // eax
  int v13; // edx

  v7 = a7;
  *a7 = 0;
  result = (*(__int64 (__fastcall **)(__int64, _BYTE **))(*(_QWORD *)a6 + 48LL))(a6, &a7);
  if ( result >= 0 )
  {
    v13 = (int)a7;
    *(_OWORD *)(a1 + 344) = *(_OWORD *)(a4 + 56);
    *(_DWORD *)(a1 + 360) = GetScaledContentSize(
                              (CLauncherSettings *)*(unsigned int *)(a5 + 16),
                              v13,
                              *(_DWORD *)(a5 + 24),
                              0);
    result = SetElementRect((struct DirectUI::Element *)a1, (const struct ELEMENT_RECT *)(a1 + 344));
    if ( result >= 0 )
    {
      *(_DWORD *)(a1 + 400) = a2;
      *(_DWORD *)(a1 + 396) = a3;
      if ( a2 == 1 )
      {
        return CBadgeElement::_UpdateAccessibility((CBadgeElement *)a1, (const unsigned __int16 *)&pszStr1);
      }
      else if ( a2 - 2 > 1 )
      {
        return -2147467259;
      }
      else
      {
        return CBadgeElement::_UpdateBadgeContent(a1, a2, a3, v7);
      }
    }
  }
  return result;
}
