/*
 * XREFs of ?FindSizerForPane@KeyboardPaneResizer@@SAPEAVCDUISizerElement@@W4FocusedPane@1@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardPaneResizer::FindSizerForPane(int a1, __int64 a2)
{
  int v4; // ebx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  const wchar_t *v7; // rcx
  unsigned __int16 v8; // ax
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58305402>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58305402>::GetImpl'::`2'::impl);
  if ( !a1 || !a2 )
  {
    return 0LL;
  }
  v4 = a1 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      return 0LL;
    }
    v5 = StrToID((__int64)L"DetailsContainer");
    Descendent = DirectUI::Element::FindDescendent(a2, v5);
    if ( !Descendent || (*(_BYTE *)(Descendent + 148) & 4) == 0 || (int)DirectUI::Element::GetWidth(Descendent) <= 0 )
    {
      return 0LL;
    }
    v7 = L"DetailsContainerSizer";
  }
  else
  {
    v7 = L"PageSpaceControlSizer";
  }
  v8 = StrToID((__int64)v7);
  v9 = DirectUI::Element::FindDescendent(a2, v8);
  v10 = v9;
  if ( v9 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 280LL))(v9);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v11 + 80LL))(
           v11,
           CDUISizerElement::Class) )
    {
      return v10;
    }
  }
  return 0LL;
}
