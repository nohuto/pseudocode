/*
 * XREFs of ?ResolveFallbackPositionFromName@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@U56@@Z @ 0x18032EB0C
 * Callers:
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z @ 0x180329D68 (-GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$pai.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep @ 0x180347E6C (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeStepVisualDataForSingleStep.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1801FEA08 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1802075C0 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingFallbackAnchorRawXml@@@details@wil@@QEAA_NXZ @ 0x18032F524 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingFallbackAnchorRawXml@@.c)
 */

// Hidden C++ exception states: #wind=1
winrt::hstring *__fastcall Windows::Internal::UI::WindowsTip::ResolveFallbackPositionFromName(
        winrt::hstring *a1,
        winrt::hstring *a2)
{
  const WCHAR *v4; // rbp
  const struct Windows::Internal::UI::WindowsTip::WindowsTipBubbleFallbackMapping near *const *v5; // rsi
  __int64 v6; // rax

  if ( *(_QWORD *)a2 )
  {
    v4 = winrt::hstring::c_str(a2);
    v5 = &Windows::Internal::UI::WindowsTip::c_windowsTipBubbleFallbackMap;
    do
    {
      if ( CompareStringOrdinal(*((LPCWCH *)v5 + 1), -1, v4, -1, 1) == 2 )
      {
        winrt::hstring::hstring(a1, *(const unsigned __int16 **)v5);
        goto LABEL_11;
      }
      v5 += 2;
    }
    while ( v5 != (const struct Windows::Internal::UI::WindowsTip::WindowsTipBubbleFallbackMapping near *const *)&off_1804D8FE0 );
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingFallbackAnchorRawXml>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingFallbackAnchorRawXml>::GetImpl'::`2'::impl) )
    {
      v6 = *(_QWORD *)a2;
      *(_QWORD *)a2 = 0LL;
    }
    else
    {
      v6 = 0LL;
    }
    *(_QWORD *)a1 = v6;
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
  }
LABEL_11:
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a2);
  return a1;
}
