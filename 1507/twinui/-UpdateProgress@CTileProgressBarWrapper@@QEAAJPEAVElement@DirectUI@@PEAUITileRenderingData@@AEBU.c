/*
 * XREFs of ?UpdateProgress@CTileProgressBarWrapper@@QEAAJPEAVElement@DirectUI@@PEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@AEBUELEMENT_RECT@@3P6AHPEBX4@Z@Z @ 0x18036AFD0
 * Callers:
 *     ?UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEB_N_N@Z @ 0x180356090 (-UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_CO.c)
 *     ?UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180359E40 (-UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITile.c)
 * Callees:
 *     IsHighContrast @ 0x1800F1CE0 (IsHighContrast.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x1803568AC (-SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 *     ?_CreateProgressBar@CTileProgressBarWrapper@@AEAAJPEAVElement@DirectUI@@P6AHPEBX1@Z@Z @ 0x18036B0D0 (-_CreateProgressBar@CTileProgressBarWrapper@@AEAAJPEAVElement@DirectUI@@P6AHPEBX1@Z@Z.c)
 *     ?_SetAccItemStatusOnRoot@CTileProgressBarWrapper@@AEAAJPEBG@Z @ 0x18036B194 (-_SetAccItemStatusOnRoot@CTileProgressBarWrapper@@AEAAJPEBG@Z.c)
 *     ?_UpdateAccessibility@CTileProgressBarWrapper@@AEAAJXZ @ 0x18036B244 (-_UpdateAccessibility@CTileProgressBarWrapper@@AEAAJXZ.c)
 */

int __fastcall CTileProgressBarWrapper::UpdateProgress(
        CTileProgressBarWrapper *this,
        struct DirectUI::Element *a2,
        struct ITileRenderingData *a3,
        const struct TILE_COMMON_TRAITS *a4,
        const struct ELEMENT_RECT *a5,
        const struct ELEMENT_RECT *a6,
        int (*a7)(const void *, const void *))
{
  int result; // eax
  bool v10; // cl

  result = 0;
  v10 = *((_DWORD *)a4 + 11) == 2;
  *((_BYTE *)this + 12) = v10;
  if ( *((_DWORD *)a4 + 11) == 1 || v10 && *((_DWORD *)a4 + 4) == 2 )
  {
    if ( *(_QWORD *)this || (result = CTileProgressBarWrapper::_CreateProgressBar(this, a2, a7), result >= 0) )
    {
      if ( !(unsigned int)IsHighContrast() )
        a6 = a5;
      result = SetElementRect(*(struct DirectUI::Element **)this, a6);
      if ( result >= 0 )
      {
        DirectUI::ModernProgressBar::SetDeterminate(*(DirectUI::ModernProgressBar **)this, *((_BYTE *)this + 12) == 0);
        if ( (*(int (__fastcall **)(struct ITileRenderingData *, char *))(*(_QWORD *)a3 + 200LL))(a3, (char *)this + 8) >= 0 )
          DirectUI::ModernProgressBar::SetPosition(*(DirectUI::ModernProgressBar **)this, *((_DWORD *)this + 2));
        return CTileProgressBarWrapper::_UpdateAccessibility(this);
      }
    }
  }
  else if ( *(_QWORD *)this )
  {
    CTileProgressBarWrapper::_SetAccItemStatusOnRoot(this, (const unsigned __int16 *)&pszStr1);
    result = DirectUI::Element::Destroy(*(DirectUI::Element **)this, 0);
    if ( result >= 0 )
      *(_QWORD *)this = 0LL;
  }
  return result;
}
