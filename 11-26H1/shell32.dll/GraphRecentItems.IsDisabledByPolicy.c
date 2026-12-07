/*
 * XREFs of ?IsDisabledByPolicy@GraphRecentItems@@YA_NXZ
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?IsCTAPolicyActive@GraphRecentItems@@YA_NXZ
 *     ?IsDisabledByManagedPolicy@GraphRecentItems@@YA_NXZ
 *     ?IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ
 */

bool __fastcall GraphRecentItems::IsDisabledByPolicy(GraphRecentItems *this)
{
  GraphRecentItems *v1; // rcx
  GraphRecentItems *v2; // rcx
  GraphRecentItems *v3; // rcx
  bool result; // al
  GraphRecentItems *v5; // rcx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56314744>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56314744>::GetImpl'::`2'::impl)
    || !wil::details::FeatureImpl<__WilFeatureTraits_Feature_56049733>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56049733>::GetImpl'::`2'::impl) )
  {
    if ( !GraphRecentItems::IsDisabledByManagedPolicy(v1) )
    {
      result = GraphRecentItems::IsCTAPolicyActive(v5);
LABEL_8:
      if ( !result )
      {
        return result;
      }
    }
  }
  else if ( !GraphRecentItems::IsDisabledByManagedPolicy(v1) && !GraphRecentItems::IsCTAPolicyActive(v2) )
  {
    result = GraphRecentItems::IsDisabledByRegionalPolicy(v3);
    goto LABEL_8;
  }
  return 1;
}
