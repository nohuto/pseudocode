/*
 * XREFs of ?IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ @ 0x180237B5C
 * Callers:
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x180237AC4 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PackagedBrowserReplacement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801ED570 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PackagedBrowserReplacement@@@details@wil@.c)
 */

bool IsPackagedBrowserReplacementFeaturePresent(void)
{
  BrowserReplacementVariant::Private *v0; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PackagedBrowserReplacement>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_PackagedBrowserReplacement>::GetImpl'::`2'::impl,
    1u,
    0);
  return BrowserReplacementVariant::Private::IsPackagedBrowserReplacementActivated(v0);
}
