/*
 * XREFs of ?SetLinearAttenuation@?$CSpotLightGeneratedT@VCSpotLight@@VCPositionedLight@@@@QEAAJM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@?$CSpotLightGeneratedT@VCSpotLight@@VCPositionedLight@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?OnPropertyChanged@CPositionedLight@@IEAAXXZ
 */

__int64 __fastcall CSpotLightGeneratedT<CSpotLight,CPositionedLight>::SetLinearAttenuation(
        CPositionedLight *this,
        float a2)
{
  if ( a2 != *((float *)this + 70) )
  {
    *((float *)this + 70) = a2;
    if ( *((_QWORD *)this + 6) )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, 9u);
    }
    CPositionedLight::OnPropertyChanged(this);
  }
  return 0LL;
}
