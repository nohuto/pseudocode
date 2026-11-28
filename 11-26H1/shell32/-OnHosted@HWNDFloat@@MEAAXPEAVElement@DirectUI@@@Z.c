/*
 * XREFs of ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z @ 0x180093B00
 * Callers:
 *     <none>
 * Callees:
 *     ?SyncFont@HWNDFloat@@IEAAXXZ @ 0x180093DE0 (-SyncFont@HWNDFloat@@IEAAXXZ.c)
 *     ?EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ @ 0x180093E38 (-EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ.c)
 *     ?SyncBackground@HWNDFloat@@IEAAXXZ @ 0x180093FB8 (-SyncBackground@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncText@HWNDFloat@@IEAAXXZ @ 0x180094194 (-SyncText@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncVisible@HWNDFloat@@IEAAXH@Z @ 0x1800942BC (-SyncVisible@HWNDFloat@@IEAAXH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall HWNDFloat::OnHosted(HWNDFloat *this, struct DirectUI::Element *a2)
{
  HWND v4; // rax
  HWND hWndParent; // rsi
  HMODULE ModuleHandleW; // rax
  HCURSOR CursorW; // rax
  _QWORD *v8; // rbx
  bool IsRTL; // al
  HWND Window; // rax
  HWND v11; // rax
  LONG_PTR WindowLongPtrW; // rax
  struct HGADGET__ *DisplayNode; // rax
  HWND v14; // rcx
  struct DirectUI::DeferCycle *DeferObject; // rax
  tagWNDCLASSEXW wcx; // [rsp+60h] [rbp-19h] BYREF

  DirectUI::Element::OnHosted(this, a2);
  v4 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 360LL))(a2);
  hWndParent = v4;
  if ( *((_BYTE *)this + 200) )
  {
    *((_BYTE *)this + 200) = 0;
    wcx.cbSize = 80;
    memset_0(&wcx.style, 0, 0x4CuLL);
    ModuleHandleW = GetModuleHandleW(0LL);
    if ( GetClassInfoExW(ModuleHandleW, L"FloatNotifySink", &wcx) )
      goto LABEL_5;
    memset_0(&wcx, 0, sizeof(wcx));
    wcx.cbSize = 80;
    wcx.style = 0x4000;
    wcx.hInstance = GetModuleHandleW(0LL);
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    wcx.hbrBackground = (HBRUSH)6;
    wcx.hCursor = CursorW;
    wcx.lpfnWndProc = (WNDPROC)DefWindowProcW;
    wcx.lpszClassName = L"FloatNotifySink";
    if ( RegisterClassExW(&wcx) )
    {
LABEL_5:
      IsRTL = DirectUI::Element::IsRTL(this);
      Window = CreateWindowExW(
                 (unsigned __int8)IsRTL << 22,
                 L"FloatNotifySink",
                 0LL,
                 0x46000000u,
                 0,
                 0,
                 0,
                 0,
                 hWndParent,
                 0LL,
                 0LL,
                 0LL);
      v8 = (_QWORD *)((char *)this + 216);
      *((_QWORD *)this + 27) = Window;
      if ( Window )
      {
        AttachWndProcW(Window, HWNDFloat::_SinkWndProc, this);
        HWNDFloat::EnsureFont(this);
        v11 = (HWND)(*(__int64 (__fastcall **)(HWNDFloat *, _QWORD))(*(_QWORD *)this + 392LL))(this, *v8);
        *((_QWORD *)this + 26) = v11;
        if ( v11 )
        {
          WindowLongPtrW = GetWindowLongPtrW(v11, -4);
          *((_QWORD *)this + 28) = WindowLongPtrW;
          if ( WindowLongPtrW )
          {
            AttachWndProcW(*((_QWORD *)this + 26), HWNDFloat::_CtrlWndProc, this);
            DisplayNode = DirectUI::Element::GetDisplayNode(this);
            SetGadgetStyle(DisplayNode, 0x4000LL, 0x4000LL);
          }
        }
      }
    }
    else
    {
      v8 = (_QWORD *)((char *)this + 216);
    }
  }
  else
  {
    v8 = (_QWORD *)((char *)this + 216);
    v14 = (HWND)*((_QWORD *)this + 27);
    if ( v14 )
      SetParent(v14, v4);
  }
  if ( *v8 && *((_QWORD *)this + 26) )
  {
    HWNDFloat::SyncFont(this);
    HWNDFloat::SyncBackground(this);
    HWNDFloat::SyncVisible(this, 0);
    HWNDFloat::SyncText(this);
  }
  DeferObject = DirectUI::Element::GetDeferObject(this);
  if ( DeferObject )
    DirectUI::Element::_SetGroupChanges(this, 1, DeferObject);
}
