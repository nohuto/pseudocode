/*
 * XREFs of CShellFileDefExt_CreateInstance @ 0x18014A530
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x180073B40 (-Release@CRegistryVerbsContextMenu@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z @ 0x18014A5DC (--0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801FA060 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@d.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NXZ @ 0x1802E3FA0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NX.c)
 */

__int64 __fastcall CShellFileDefExt_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CRegistryVerbsContextMenu *v6; // rax
  CRegistryVerbsContextMenu *v7; // rbx
  const QITAB *v9; // rdx
  char IsEnabled; // al

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CRegistryVerbsContextMenu *)operator new(0x108uLL);
  if ( v6 )
  {
    v7 = CRegistryVerbsContextMenu::CRegistryVerbsContextMenu(v6, FileSystem_AddPages);
    if ( v7 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
      {
        v9 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`5'::qit;
      }
      else
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54113335>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ID54113335>::GetImpl'::`2'::impl);
        v9 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`9'::qit;
        if ( !IsEnabled )
          v9 = &`CRegistryVerbsContextMenu::QueryInterface'::`11'::qit;
      }
      v5 = QISearch(v7, v9, a2, a3);
      CRegistryVerbsContextMenu::Release(v7);
    }
  }
  return v5;
}
