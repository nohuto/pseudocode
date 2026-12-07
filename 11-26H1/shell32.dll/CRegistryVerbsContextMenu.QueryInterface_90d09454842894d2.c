/*
 * XREFs of ?QueryInterface@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CRegistryVerbsContextMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NXZ
 */

HRESULT __fastcall CRegistryVerbsContextMenu::QueryInterface(
        CRegistryVerbsContextMenu *this,
        const struct _GUID *a2,
        void **a3)
{
  char IsEnabled; // al
  const QITAB *v7; // rdx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
  {
    v7 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`5'::qit;
  }
  else
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54113335>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54113335>::GetImpl'::`2'::impl);
    v7 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`9'::qit;
    if ( !IsEnabled )
    {
      v7 = &`CRegistryVerbsContextMenu::QueryInterface'::`11'::qit;
    }
  }
  return QISearch(this, v7, a2, a3);
}
