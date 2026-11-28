/*
 * XREFs of ?DisableLayeredHighQualityLogo@CZoomTileElement@@UEAAJXZ @ 0x180362700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CZoomTileElement::DisableLayeredHighQualityLogo(CZoomTileElement *this)
{
  CLogoElement *v1; // rcx

  v1 = (CLogoElement *)*((_QWORD *)this + 7);
  if ( v1 )
    return CLogoElement::UnLayerAndRestoreLogo(v1);
  else
    return 2147500037LL;
}
