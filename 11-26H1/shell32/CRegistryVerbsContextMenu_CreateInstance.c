/*
 * XREFs of CRegistryVerbsContextMenu_CreateInstance @ 0x18014A47C
 * Callers:
 *     CShellDrvDefExt_CreateInstance @ 0x1803EE360 (CShellDrvDefExt_CreateInstance.c)
 * Callees:
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x180073B40 (-Release@CRegistryVerbsContextMenu@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z @ 0x18014A5DC (--0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801FA060 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@d.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NXZ @ 0x1802E3FA0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NX.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu_CreateInstance(
        int (*a1)(struct IDataObject *, int (*)(struct _PSP *, __int64), __int64),
        IID *riid,
        void **ppv)
{
  unsigned int v6; // edi
  CRegistryVerbsContextMenu *v7; // rax
  CRegistryVerbsContextMenu *v8; // rbx
  const QITAB *v10; // rdx
  char IsEnabled; // al

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (CRegistryVerbsContextMenu *)operator new(0x108uLL);
  if ( v7 )
  {
    v8 = CRegistryVerbsContextMenu::CRegistryVerbsContextMenu(v7, a1);
    if ( v8 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl) )
      {
        v10 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`5'::qit;
      }
      else
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54113335>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ID54113335>::GetImpl'::`2'::impl);
        v10 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`9'::qit;
        if ( !IsEnabled )
          v10 = &`CRegistryVerbsContextMenu::QueryInterface'::`11'::qit;
      }
      v6 = QISearch(v8, v10, riid, ppv);
      CRegistryVerbsContextMenu::Release(v8);
    }
  }
  return v6;
}
