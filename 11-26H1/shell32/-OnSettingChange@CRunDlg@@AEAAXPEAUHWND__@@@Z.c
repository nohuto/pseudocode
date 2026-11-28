/*
 * XREFs of ?OnSettingChange@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180314590
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180212F60 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x180310510 (-DestroyThemeData@CRunDlg@@AEAAXXZ.c)
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18031315C (-InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803171E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CRunDlg::OnSettingChange(HTHEME *this, HWND a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl);
  if ( this[13] )
  {
    if ( __CFSHR__(*((_DWORD *)this + 16), 5) )
    {
      CRunDlg::DestroyThemeData(this);
      CRunDlg::InitThemeData((CRunDlg *)this, a2);
      (*(void (__fastcall **)(HTHEME, bool))(*(_QWORD *)this[13] + 48LL))(
        this[13],
        !__CFSHR__(*((_DWORD *)this + 16), 6));
      (*(void (__fastcall **)(HTHEME))(*(_QWORD *)this[13] + 32LL))(this[13]);
      InvalidateRgn(a2, 0LL, 1);
    }
  }
}
