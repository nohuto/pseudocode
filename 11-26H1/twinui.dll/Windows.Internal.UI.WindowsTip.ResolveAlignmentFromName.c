/*
 * XREFs of ?ResolveAlignmentFromName@WindowsTip@UI@Internal@Windows@@YA?AW4SoftLandingOptions@SoftLanding@234@Uhstring@winrt@@@Z
 * Callers:
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps
 * Callees:
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::ResolveAlignmentFromName(winrt::hstring *a1)
{
  unsigned int v2; // esi
  const WCHAR *v3; // rbp
  LPCWCH *v4; // rdi

  v2 = 0;
  if ( *(_QWORD *)a1 )
  {
    v3 = winrt::hstring::c_str(a1);
    v4 = (LPCWCH *)&Windows::Internal::UI::WindowsTip::c_windowsTipNameAlignmentMap;
    while ( CompareStringOrdinal(v4[1], -1, v3, -1, 1) != 2 )
    {
      v4 += 2;
      if ( v4 == (LPCWCH *)&Windows::Internal::UI::WindowsTip::c_windowsTipTemplateNameMap )
      {
        goto LABEL_7;
      }
    }
    v2 = *(_DWORD *)v4;
  }
LABEL_7:
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1);
  return v2;
}
