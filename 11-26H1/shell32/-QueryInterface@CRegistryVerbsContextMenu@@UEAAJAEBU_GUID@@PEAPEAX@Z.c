/*
 * XREFs of ?QueryInterface@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016BCB0
 * Callers:
 *     ?QueryInterface@CRegistryVerbsContextMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ED510 (-QueryInterface@CRegistryVerbsContextMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ED520 (-QueryInterface@CRegistryVerbsContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ED530 (-QueryInterface@CRegistryVerbsContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ED540 (-QueryInterface@CRegistryVerbsContextMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ED550 (-QueryInterface@CRegistryVerbsContextMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ED560 (-QueryInterface@CRegistryVerbsContextMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ED570 (-QueryInterface@CRegistryVerbsContextMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ED580 (-QueryInterface@CRegistryVerbsContextMenu@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ED590 (-QueryInterface@CRegistryVerbsContextMenu@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ED5A0 (-QueryInterface@CRegistryVerbsContextMenu@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801FA060 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@d.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NXZ @ 0x1802E3FA0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NX.c)
 */

HRESULT __fastcall CRegistryVerbsContextMenu::QueryInterface(
        CRegistryVerbsContextMenu *this,
        const struct _GUID *a2,
        void **a3)
{
  char IsEnabled; // al
  const QITAB *v7; // rdx

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
  {
    v7 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`5'::qit;
  }
  else
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54113335>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ID54113335>::GetImpl'::`2'::impl);
    v7 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`9'::qit;
    if ( !IsEnabled )
      v7 = &`CRegistryVerbsContextMenu::QueryInterface'::`11'::qit;
  }
  return QISearch(this, v7, a2, a3);
}
