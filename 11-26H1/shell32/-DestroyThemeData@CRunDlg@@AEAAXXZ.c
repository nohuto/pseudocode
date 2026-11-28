/*
 * XREFs of ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x180310510
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180212F60 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1CRunDlg@@AEAA@XZ @ 0x18030F030 (--1CRunDlg@@AEAA@XZ.c)
 *     ?OnSettingChange@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180314590 (-OnSettingChange@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBITMAP__@@@Z @ 0x1801E8F1C (-reset@-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$in.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803171E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4R.c)
 */

void __fastcall CRunDlg::DestroyThemeData(HTHEME *this)
{
  CloseThemeData(this[9]);
  DeleteObject(this[10]);
  this[9] = 0LL;
  this[10] = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
    wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
      this + 12,
      0LL);
}
