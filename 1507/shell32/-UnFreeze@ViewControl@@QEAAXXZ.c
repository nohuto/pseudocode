/*
 * XREFs of ?UnFreeze@ViewControl@@QEAAXXZ @ 0x1803A02EC
 * Callers:
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A0694 (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z @ 0x18039F1F8 (--$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z.c)
 */

void __fastcall ViewControl::UnFreeze(ViewControl *this)
{
  __int64 v2; // rdx
  unsigned __int16 v3; // ax
  DirectUI::Button *Descendent; // rax
  __int64 v5; // rdx
  unsigned __int16 v6; // ax
  DirectUI::Button *v7; // rax
  __int64 v8; // rdx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  ViewControl *v13; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-20h] BYREF

  *((_DWORD *)this + 64) = 0;
  SafeRelease<CViewSlider>((CViewSlider **)this + 34);
  v14 = 0;
  v13 = this;
  DirectUI::Element::StartDefer(this, &v14);
  v3 = StrToID(L"SplitMenuButton", v2);
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  DirectUI::Button::SetPressed(Descendent, 0);
  v6 = StrToID(L"ActionButton", v5);
  v7 = DirectUI::Element::FindDescendent(this, v6);
  DirectUI::Button::SetPressed(v7, 0);
  if ( *((_DWORD *)this + 65) )
  {
    *((_DWORD *)this + 65) = 0;
  }
  else
  {
    v9 = StrToID(L"SplitMenuButton", v8);
    v10 = DirectUI::Element::FindDescendent(this, v9);
    DirectUI::Element::SetSelected(v10, 0);
  }
  v11 = StrToID(L"ActionButton", v8);
  v12 = DirectUI::Element::FindDescendent(this, v11);
  DirectUI::Element::SetSelected(v12, 0);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v13);
}
