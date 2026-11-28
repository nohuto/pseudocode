/*
 * XREFs of ?FindSizerForPane@KeyboardPaneResizer@@SAPEAVCDUISizerElement@@W4FocusedPane@1@PEAVElement@DirectUI@@@Z @ 0x1804CBE00
 * Callers:
 *     ?ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z @ 0x1804CC024 (-ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804CC0F0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct DirectUI::Element *__fastcall KeyboardPaneResizer::FindSizerForPane(int a1, DirectUI::Element *a2)
{
  int v4; // ebx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  int v7; // eax
  const wchar_t *v8; // rcx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  struct DirectUI::Element *v11; // rbx
  __int64 v12; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58305402>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_58305402>::GetImpl'::`2'::impl);
  if ( !a1 || !a2 )
    return 0LL;
  v4 = a1 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
      return 0LL;
    v5 = StrToID(L"DetailsContainer");
    Descendent = DirectUI::Element::FindDescendent(a2, v5);
    if ( !Descendent )
      return 0LL;
    if ( (*((_BYTE *)Descendent + 148) & 4) == 0 )
      return 0LL;
    DirectUI::Element::GetWidth(Descendent);
    if ( v7 <= 0 )
      return 0LL;
    v8 = L"DetailsContainerSizer";
  }
  else
  {
    v8 = L"PageSpaceControlSizer";
  }
  v9 = StrToID(v8);
  v10 = DirectUI::Element::FindDescendent(a2, v9);
  v11 = v10;
  if ( v10 )
  {
    v12 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v10 + 280LL))(v10);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v12 + 80LL))(
           v12,
           CDUISizerElement::Class) )
    {
      return v11;
    }
  }
  return 0LL;
}
