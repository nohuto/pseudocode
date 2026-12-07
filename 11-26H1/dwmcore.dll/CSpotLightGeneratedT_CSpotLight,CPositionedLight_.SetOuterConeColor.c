/*
 * XREFs of ?SetOuterConeColor@?$CSpotLightGeneratedT@VCSpotLight@@VCPositionedLight@@@@QEAAJU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@?$CSpotLightGeneratedT@VCSpotLight@@VCPositionedLight@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ??8@YA_NAEBU_D3DCOLORVALUE@@0@Z
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?OnPropertyChanged@CPositionedLight@@IEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CSpotLightGeneratedT<CSpotLight,CPositionedLight>::SetOuterConeColor(
        CPositionedLight *this,
        __int128 *a2)
{
  _OWORD *v3; // rdx
  _OWORD *v4; // r8
  bool v5; // zf
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = *a2;
  if ( !operator==((float *)&v7, (float *)this + 77) )
  {
    v5 = *((_QWORD *)this + 6) == 0LL;
    *v3 = *v4;
    if ( !v5 )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, 0xEu);
    }
    CPositionedLight::OnPropertyChanged(this);
  }
  return 0LL;
}
