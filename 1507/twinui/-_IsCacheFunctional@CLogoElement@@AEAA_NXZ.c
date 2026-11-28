/*
 * XREFs of ?_IsCacheFunctional@CLogoElement@@AEAA_NXZ @ 0x18035FB88
 * Callers:
 *     ?Paint@CLogoElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18035E920 (-Paint@CLogoElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?UpdateLogo@CLogoElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_ZOOM_LEVEL@@PEBUtagSIZE@@@Z @ 0x18035EE1C (-UpdateLogo@CLogoElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@.c)
 *     ?_UpdateAlpha@CLogoElement@@AEAAXXZ @ 0x18035FDF0 (-_UpdateAlpha@CLogoElement@@AEAAXXZ.c)
 *     ?_UpdateLogo@CLogoElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x18035FEBC (-_UpdateLogo@CLogoElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CLogoElement::_IsCacheFunctional(CLogoElement *this)
{
  __int64 v1; // r14
  char v2; // di

  v1 = *((_QWORD *)this + 24);
  v2 = 0;
  if ( v1 && (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 24LL))(*((_QWORD *)this + 24)) )
    return *((_QWORD *)this + 25) != 0LL;
  return v2;
}
