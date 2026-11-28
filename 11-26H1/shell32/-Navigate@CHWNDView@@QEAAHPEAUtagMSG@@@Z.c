/*
 * XREFs of ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x1803ACEFC
 * Callers:
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800A8820 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800A7D00 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z @ 0x1801DC734 (--0UID@@QEAA@P6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetAdjacentElement@CHWNDView@@CAPEAVElement@DirectUI@@PEAV23@H@Z @ 0x1803ACD70 (-GetAdjacentElement@CHWNDView@@CAPEAVElement@DirectUI@@PEAV23@H@Z.c)
 *     ?GetFrameForElement@CHWNDView@@CAPEAVElement@DirectUI@@PEAV23@@Z @ 0x1803ACE3C (-GetFrameForElement@CHWNDView@@CAPEAVElement@DirectUI@@PEAV23@@Z.c)
 *     ?_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z @ 0x1803AD0B4 (-_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CHWNDView::Navigate(CHWNDView *this, struct tagMSG *a2)
{
  HWND v3; // rcx
  struct DirectUI::Element *AppropriateElement; // rax
  SHORT v6; // ax
  struct DirectUI::Element *v7; // rdi
  unsigned int v8; // r14d
  struct DirectUI::Element *FrameForElement; // rsi
  struct DirectUI::Element *v10; // rbx
  struct DirectUI::Element *AdjacentElement; // rax
  SHORT KeyState; // ax
  int v15; // ecx
  CHWNDView *v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-40h] BYREF
  struct DirectUI::Element *v18; // [rsp+28h] [rbp-38h] BYREF
  __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h]
  int v21; // [rsp+50h] [rbp-10h]
  char v22; // [rsp+54h] [rbp-Ch]

  v3 = (HWND)*((_QWORD *)this + 25);
  if ( v3 != a2->hwnd && !IsChild(v3, a2->hwnd) )
    return *((_DWORD *)this + 64) == 0;
  *((_DWORD *)this + 64) = 0;
  AppropriateElement = CHWNDView::_FindAppropriateElement(this, this, a2->hwnd);
  if ( !AppropriateElement )
    AppropriateElement = (struct DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
  v18 = AppropriateElement;
  if ( !AppropriateElement )
  {
    DUI_WalkIUnknownElements(
      this,
      (void (__fastcall *)(char *, __int64))CHWNDView::s_FindInputObjectWithFocus,
      (__int64)&v18);
    AppropriateElement = v18;
  }
  if ( a2->wParam != 117 || !AppropriateElement )
  {
    v20 = 0LL;
    UID::UID((UID *)&v17, (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate);
    v20 = v17;
    KeyState = GetKeyState(16);
    v15 = 9;
    v19 = 0LL;
    if ( KeyState >= 0 )
      v15 = 11;
    v21 = v15;
    v16 = v18;
    v22 = 1;
    if ( !v18 )
      v16 = this;
    DirectUI::Element::FireEvent(v16, (struct DirectUI::Event *)&v19, 1, 0);
    return *((_DWORD *)this + 64) == 0;
  }
  v6 = GetKeyState(16);
  v7 = v18;
  v8 = (v6 >> 31) & 0xFFFFFFFE;
  FrameForElement = CHWNDView::GetFrameForElement(v18);
  v10 = v7;
  while ( 1 )
  {
    AdjacentElement = CHWNDView::GetAdjacentElement(v10, v8 + 11);
    v10 = AdjacentElement;
    if ( !AdjacentElement )
      return 0;
    if ( FrameForElement != CHWNDView::GetFrameForElement(AdjacentElement) )
      break;
    if ( v10 == v7 )
      return 0;
  }
  (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v10 + 168LL))(v10);
  return 1;
}
