/*
 * XREFs of ?GetColor_sRGB@CGlassColorizationParameters@@QEBA?AU_D3DCOLORVALUE@@XZ
 * Callers:
 *     ?Update@CGlassColorizationResources@@QEAAJPEBVCGlassColorizationParameters@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UdwmColorsFix@@@details@wil@@QEAA_NXZ
 *     ?ColorFFromColorDW@@YA?AU_D3DCOLORVALUE@@K@Z
 *     ?FlipRedAndBlueChannels@@YAKK@Z
 */

struct _D3DCOLORVALUE *__fastcall CGlassColorizationParameters::GetColor_sRGB(
        CGlassColorizationParameters *this,
        struct _D3DCOLORVALUE *__return_ptr retstr)
{
  unsigned int v4; // edx
  __int128 v5; // xmm2
  struct _D3DCOLORVALUE *result; // rax
  _D3DCOLORVALUE v7; // [rsp+20h] [rbp-18h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UdwmColorsFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UdwmColorsFix>::GetImpl'::`2'::impl) )
  {
    v4 = FlipRedAndBlueChannels(*(_DWORD *)this);
  }
  else
  {
    v4 = *(_DWORD *)this;
  }
  v5 = *(_OWORD *)&ColorFFromColorDW(&v7, v4)->r;
  result = retstr;
  *(_OWORD *)&retstr->r = v5;
  return result;
}
