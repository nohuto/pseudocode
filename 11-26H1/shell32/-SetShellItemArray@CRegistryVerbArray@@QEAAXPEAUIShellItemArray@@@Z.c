/*
 * XREFs of ?SetShellItemArray@CRegistryVerbArray@@QEAAXPEAUIShellItemArray@@@Z @ 0x18021F394
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800C1198 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801FA060 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@d.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CRegistryVerbArray::SetShellItemArray(CRegistryVerbArray *this, struct IShellItemArray *a2)
{
  __int64 v4; // rdi

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl);
  v4 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IShellItemArray *))a2->lpVtbl->AddRef)(a2);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
}
