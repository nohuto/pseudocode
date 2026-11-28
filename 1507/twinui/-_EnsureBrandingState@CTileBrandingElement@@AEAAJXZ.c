/*
 * XREFs of ?_EnsureBrandingState@CTileBrandingElement@@AEAAJXZ @ 0x18035640C
 * Callers:
 *     ?UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEB_N_N@Z @ 0x180356090 (-UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_CO.c)
 * Callees:
 *     ?SetAccessible@CTileDisplayNameElementWrapper@@QEAAJ_N@Z @ 0x18035ECC0 (-SetAccessible@CTileDisplayNameElementWrapper@@QEAAJ_N@Z.c)
 *     ?SetVisible@CLogoElementWrapper@@QEAAJ_N@Z @ 0x18035ED20 (-SetVisible@CLogoElementWrapper@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CTileBrandingElement::_EnsureBrandingState(CTileBrandingElement *this)
{
  CLogoElementWrapper *v1; // rbx
  CLogoElementWrapper *v3; // rcx

  v1 = (CTileBrandingElement *)((char *)this + 312);
  CTileDisplayNameElementWrapper::SetAccessible((CTileBrandingElement *)((char *)this + 312), 0);
  if ( (*((_BYTE *)this + 252) & 2) != 0 )
  {
    CLogoElementWrapper::SetVisible(v1, 1);
    CTileDisplayNameElementWrapper::SetAccessible(v1, 1);
  }
  else
  {
    CLogoElementWrapper::SetVisible(v1, 0);
  }
  CTileDisplayNameElementWrapper::SetAccessible((CTileBrandingElement *)((char *)this + 320), 0);
  v3 = (CTileBrandingElement *)((char *)this + 320);
  if ( (*((_BYTE *)this + 252) & 4) != 0 )
  {
    CLogoElementWrapper::SetVisible(v3, 1);
    CTileDisplayNameElementWrapper::SetAccessible((CTileBrandingElement *)((char *)this + 320), 1);
  }
  else
  {
    CLogoElementWrapper::SetVisible(v3, 0);
  }
  return 0LL;
}
