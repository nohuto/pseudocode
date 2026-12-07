/*
 * XREFs of ?IsMeetAndChatManagerEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsComponentEnabledInProfile@ShellComponentFilter@@QEAA_NAEBU_GUID@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MACFlyout@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char IsMeetAndChatManagerEnabled(void)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MACFlyout>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_MACFlyout>::GetImpl'::`2'::impl,
    1u,
    3u);
  return ShellComponentFilter::IsComponentEnabledInProfile(shellComponentFilter, &stru_1807E9EC0);
}
