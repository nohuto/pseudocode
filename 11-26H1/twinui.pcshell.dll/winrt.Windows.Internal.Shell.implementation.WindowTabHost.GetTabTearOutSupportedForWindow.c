/*
 * XREFs of ?GetTabTearOutSupportedForWindow@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAA_N_K@Z
 * Callers:
 *     ?GetTabTearOutSupportedForWindow@?$produce@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@UIWindowTabExtension@3UI@456@@impl@winrt@@UEAAH_KPEA_N@Z
 * Callees:
 *     ?GetTabTearOutSupportedIfWindowExists@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_N_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::GetTabTearOutSupportedForWindow(
        RTL_SRWLOCK *this,
        __int64 a2,
        char a3)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
    1u,
    a3);
  return winrt::Windows::Internal::Shell::implementation::WindowTabHost::GetTabTearOutSupportedIfWindowExists(this, a2);
}
