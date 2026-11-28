/*
 * XREFs of ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z @ 0x18032B978
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18000CEF8 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x18000DA68 (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CProgressDialogUI::_CompleteSetExpanded(CProgressDialogUI *this, int a2)
{
  __int64 v4; // rdx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  int v10; // edx
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  __int64 v13; // rdx
  unsigned __int16 v14; // ax
  CProgressDialogUI *v16; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v17; // [rsp+28h] [rbp-20h] BYREF

  v17 = 0;
  v16 = this;
  DirectUI::Element::StartDefer(this, &v17);
  if ( a2 )
  {
    v5 = StrToID(L"ExpandedProgress", v4);
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    DirectUI::Element::SetAlpha(Descendent, 255);
    v8 = StrToID(L"ExpandedProgress", v7);
    v9 = DirectUI::Element::FindDescendent(this, v8);
    v10 = *((_DWORD *)this + 106);
  }
  else
  {
    v11 = StrToID(L"SummaryProgress", v4);
    v12 = DirectUI::Element::FindDescendent(this, v11);
    DirectUI::Element::SetAlpha(v12, 255);
    v14 = StrToID(L"SummaryProgress", v13);
    v9 = DirectUI::Element::FindDescendent(this, v14);
    v10 = *((_DWORD *)this + 107);
  }
  DirectUI::Element::SetHeight(v9, v10);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v16);
  return 0LL;
}
