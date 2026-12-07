/*
 * XREFs of ?UnFreeze@ViewControl@@QEAAXXZ
 * Callers:
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall ViewControl::UnFreeze(ViewControl *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax
  unsigned __int16 v4; // ax
  __int64 v5; // rax
  unsigned __int16 v6; // ax
  __int64 v7; // rax
  unsigned __int16 v8; // ax
  __int64 v9; // rax
  ViewControl *v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+28h] [rbp-20h] BYREF

  *((_DWORD *)this + 66) = 0;
  SafeRelease<CViewSlider>((CViewSlider **)this + 35);
  v10 = this;
  v11 = 0;
  DirectUI::Element::StartDefer((__int64)this, (__int64)&v11);
  v2 = StrToID((__int64)L"SplitMenuButton");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
  DirectUI::Button::SetPressed(Descendent, 0LL);
  v4 = StrToID((__int64)L"ActionButton");
  v5 = DirectUI::Element::FindDescendent((__int64)this, v4);
  DirectUI::Button::SetPressed(v5, 0LL);
  if ( *((_DWORD *)this + 67) )
  {
    *((_DWORD *)this + 67) = 0;
  }
  else
  {
    v6 = StrToID((__int64)L"SplitMenuButton");
    v7 = DirectUI::Element::FindDescendent((__int64)this, v6);
    DirectUI::Element::SetSelected(v7, 0LL);
  }
  v8 = StrToID((__int64)L"ActionButton");
  v9 = DirectUI::Element::FindDescendent((__int64)this, v8);
  DirectUI::Element::SetSelected(v9, 0LL);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v10);
}
