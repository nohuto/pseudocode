/*
 * XREFs of ?EnableLayeredHighQualityLogo@CZoomTileElement@@UEAAJXZ @ 0x180362720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CZoomTileElement::EnableLayeredHighQualityLogo(CZoomTileElement *this)
{
  CLogoElement *v1; // rcx

  v1 = (CLogoElement *)*((_QWORD *)this + 7);
  if ( v1 )
    return CLogoElement::LayerAndScaleLogo(v1);
  else
    return 2147500037LL;
}
