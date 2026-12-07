/*
 * XREFs of ?UpdateThemeOnSettingChange@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 * Callers:
 *     ?OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ApplyThemeToElement@IndividualConflictsDialogHWNDElement@@AEAAXPEAVElement@DirectUI@@_N@Z
 *     __security_check_cookie
 */

void __fastcall IndividualConflictsDialogHWNDElement::UpdateThemeOnSettingChange(
        IndividualConflictsDialogHWNDElement *this)
{
  __int64 v2; // rcx
  unsigned __int8 v3; // al
  HWND v4; // rcx
  __int64 v5; // rbx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v8; // rcx
  unsigned __int8 v9; // al
  int pvAttribute; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl);
  if ( *((_QWORD *)this + 36) && *((_QWORD *)this + 37) )
  {
    v3 = ShouldAppsUseDarkMode(v2);
    v4 = (HWND)*((_QWORD *)this + 37);
    pvAttribute = v3;
    DwmSetWindowAttribute(v4, 0x14u, &pvAttribute, 4u);
    IndividualConflictsDialogHWNDElement::ApplyThemeToElement(this, *((struct DirectUI::Element **)this + 48), 0);
    IndividualConflictsDialogHWNDElement::ApplyThemeToElement(this, *((struct DirectUI::Element **)this + 47), 0);
    v5 = *((_QWORD *)this + 36);
    v6 = StrToID((__int64)L"VerticalScrollBar");
    Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v5, v6);
    IndividualConflictsDialogHWNDElement::ApplyThemeToElement(this, Descendent, 0);
    if ( *((_QWORD *)this + 26) )
    {
      v9 = ShouldAppsUseDarkMode(v8);
      SendMessageW(*((HWND *)this + 26), 0x31Au, v9 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL, 3LL);
    }
  }
}
