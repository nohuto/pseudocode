/*
 * XREFs of ?Show@AccountActionsUI@@QEAAJXZ @ 0x180464CD4
 * Callers:
 *     ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180460F40 (-OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18001543C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z @ 0x18046527C (-_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z.c)
 */

__int64 __fastcall AccountActionsUI::Show(AccountActionsUI *this)
{
  char v1; // bp
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v4; // rax
  bool v5; // dl
  int v6; // r14d
  __int64 v7; // rdi

  v1 = 1;
  DirectUI::Element::SetVisible(this, 1);
  Root = DirectUI::Element::GetRoot(this);
  v4 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)Root);
  if ( v4 && DirectUI::HWNDElement::ShowFocus(v4) )
    AccountActionsUI::_RefreshShowKeyFocusState(this, v5);
  else
    v1 = 0;
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 34) + 272LL))(*((_QWORD *)this + 34));
  if ( v6 >= 0 )
  {
    if ( v1 )
    {
      v7 = *((_QWORD *)this + 41);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 168LL))(*((_QWORD *)this + 41));
    }
  }
  return (unsigned int)v6;
}
