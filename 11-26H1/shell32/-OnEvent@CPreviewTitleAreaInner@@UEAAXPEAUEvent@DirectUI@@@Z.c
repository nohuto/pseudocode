/*
 * XREFs of ?OnEvent@CPreviewTitleAreaInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801B03A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18001D5C4 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPreviewTitleAreaInner::OnEvent(CPreviewTitleAreaInner *this, struct DirectUI::Event *a2)
{
  char v4; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 4 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
      0);
    if ( *((_QWORD *)a2 + 1) == *(_QWORD *)DirectUI::HWNDElement::ImmersiveColorSchemeChange(&v4) )
      (*(void (__fastcall **)(char *))(*((_QWORD *)this + 29) + 32LL))((char *)this + 232);
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
