/*
 * XREFs of ?IsSearchResultsFolder@CDefView@@QEAA_NXZ @ 0x18033EAA4
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18016E8C0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z @ 0x1801BE2A8 (-_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18011A3A0 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_60945864@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_62039392@@@2@@@YAXXZ @ 0x1803303B8 (--$AssertAnyEnabled@V-$Feature@U__WilFeatureTraits_Feature_60945864@@@wil@@V-$Feature@U__WilFeat.c)
 */

bool __fastcall CDefView::IsSearchResultsFolder(CDefView *this)
{
  struct IShellItem *v2; // rcx
  struct _GUID v4; // [rsp+20h] [rbp-28h] BYREF

  AssertAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_60945864>,wil::Feature<__WilFeatureTraits_Feature_62039392>>();
  v2 = (struct IShellItem *)*((_QWORD *)this + 102);
  v4 = 0LL;
  return v2
      && (int)GetItemNamespaceCLSID(v2, &v4) >= 0
      && (_(&v4, &GUID_b2952b16_0e07_4e5a_b993_58c52cb94cae)
       || _(&v4, &GUID_1bef2128_2f96_4500_ba7c_098dc0049cb2)
       || _(&v4, &GUID_04731b67_d933_450a_90e6_4acd2e9408fe));
}
