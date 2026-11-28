/*
 * XREFs of ?ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YA?AW4SoftLandingTemplateType@SoftLanding@234@Uhstring@winrt@@@Z @ 0x18032EBD8
 * Callers:
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z @ 0x180329D68 (-GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$pai.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps @ 0x180348DE0 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetVisualDataWithoutSteps.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1802075C0 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x180207768 (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     ??0hresult_invalid_argument@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z @ 0x18032509C (--0hresult_invalid_argument@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::ResolveTemplateFromName(winrt::hstring *a1)
{
  const WCHAR *v2; // rsi
  LPCWCH *v3; // rbx
  unsigned int v4; // ebx
  const struct winrt::impl::slim_source_location *v6; // rax
  _BYTE pExceptionObject[24]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v8[24]; // [rsp+48h] [rbp-20h] BYREF

  v2 = winrt::hstring::c_str(a1);
  v3 = (LPCWCH *)&Windows::Internal::UI::WindowsTip::c_windowsTipTemplateNameMap;
  while ( CompareStringOrdinal(v3[1], -1, v2, -1, 1) != 2 )
  {
    v3 += 2;
    if ( v3 == (LPCWCH *)&off_18040BB60 )
    {
      v6 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v8);
      winrt::hresult_invalid_argument::hresult_invalid_argument((winrt::hresult_invalid_argument *)pExceptionObject, v6);
      throw (winrt::hresult_invalid_argument *)pExceptionObject;
    }
  }
  v4 = *(_DWORD *)v3;
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1);
  return v4;
}
