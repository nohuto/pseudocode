/*
 * XREFs of ?IsDisabledByPolicy@GraphRecentItems@@YA_NXZ @ 0x1804DA31C
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180217B90 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18022D3D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NW4R.c)
 *     ?IsCTAPolicyActive@GraphRecentItems@@YA_NXZ @ 0x1804DA200 (-IsCTAPolicyActive@GraphRecentItems@@YA_NXZ.c)
 *     ?IsDisabledByManagedPolicy@GraphRecentItems@@YA_NXZ @ 0x1804DA28C (-IsDisabledByManagedPolicy@GraphRecentItems@@YA_NXZ.c)
 *     ?IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ @ 0x1804DA37C (-IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NXZ @ 0x1804DAB00 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NXZ.c)
 */

bool __fastcall GraphRecentItems::IsDisabledByPolicy(GraphRecentItems *this)
{
  GraphRecentItems *v1; // rcx
  GraphRecentItems *v2; // rcx
  GraphRecentItems *v3; // rcx
  bool result; // al
  GraphRecentItems *v5; // rcx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56314744>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_56314744>::GetImpl'::`2'::impl)
    || !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_56049733>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_56049733>::GetImpl'::`2'::impl) )
  {
    if ( !GraphRecentItems::IsDisabledByManagedPolicy(v1) )
    {
      result = GraphRecentItems::IsCTAPolicyActive(v5);
LABEL_8:
      if ( !result )
        return result;
    }
  }
  else if ( !GraphRecentItems::IsDisabledByManagedPolicy(v1) && !GraphRecentItems::IsCTAPolicyActive(v2) )
  {
    result = GraphRecentItems::IsDisabledByRegionalPolicy(v3);
    goto LABEL_8;
  }
  return 1;
}
