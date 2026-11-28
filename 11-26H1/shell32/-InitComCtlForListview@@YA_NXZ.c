/*
 * XREFs of ?InitComCtlForListview@@YA_NXZ @ 0x18048C438
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800BC940 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59927077@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180244834 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59927077@@@details@wil@@QEAA_NW4R.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     InitCommonControlsEx @ 0x18057B5E4 (InitCommonControlsEx.c)
 */

char InitComCtlForListview(void)
{
  char result; // al
  INITCOMMONCONTROLSEX picce; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59927077>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_59927077>::GetImpl'::`2'::impl);
  result = byte_180729CF8;
  if ( !byte_180729CF8 )
  {
    picce = (INITCOMMONCONTROLSEX)0x500000008LL;
    result = InitCommonControlsEx(&picce);
    byte_180729CF8 = result;
  }
  return result;
}
