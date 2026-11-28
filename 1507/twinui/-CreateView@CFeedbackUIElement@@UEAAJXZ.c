/*
 * XREFs of ?CreateView@CFeedbackUIElement@@UEAAJXZ @ 0x18026BB40
 * Callers:
 *     <none>
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?AdjustWindowPosition@CFeedbackUIElement@@QEAAXAEAUtagRECT@@@Z @ 0x18026BA48 (-AdjustWindowPosition@CFeedbackUIElement@@QEAAXAEAUtagRECT@@@Z.c)
 *     ?_LoadDUIElements@CFeedbackUIElement@@AEAAJXZ @ 0x18026C0AC (-_LoadDUIElements@CFeedbackUIElement@@AEAAJXZ.c)
 *     ?Create@CFeedbackDUIHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18026C268 (-Create@CFeedbackDUIHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?Create@CFeedbackDUINativeHwndHost@@SAJHHHHPEAUHINSTANCE__@@PEAPEAV1@@Z @ 0x18026C3D4 (-Create@CFeedbackDUINativeHwndHost@@SAJHHHHPEAUHINSTANCE__@@PEAPEAV1@@Z.c)
 *     ?Register@?$ClassInfo@VCFeedbackDUIHost@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VCFeedbackDUIHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18026C7F8 (-Register@-$ClassInfo@VCFeedbackDUIHost@@VTouchHWNDElement@DirectUI@@V-$StandardCreator@VCFeedba.c)
 */

__int64 __fastcall CFeedbackUIElement::CreateView(CFeedbackUIElement *this, int a2, int a3, int a4)
{
  int DUIElements; // ebx
  struct CFeedbackDUINativeHwndHost *v6; // rsi
  HWND HWND; // rax
  bool v8; // dl
  unsigned int v9; // r8d
  struct DirectUI::Element *v10; // r9
  DirectUI::Element *v11; // rbx
  struct HGADGET__ *DisplayNode; // rax
  HWND v13; // rax
  struct CFeedbackDUINativeHwndHost *v15; // [rsp+30h] [rbp-28h] BYREF
  struct tagRECT v16; // [rsp+38h] [rbp-20h] BYREF

  if ( *((_DWORD *)this + 6) == -2147024875 )
    *((_DWORD *)this + 6) = CDUIResourceManager::InitThread((__int64)g_resmgrFeedbackUI, *((_DWORD *)this + 7));
  DUIElements = *((_DWORD *)this + 6);
  if ( DUIElements >= 0 )
  {
    v15 = 0LL;
    DUIElements = CFeedbackDUINativeHwndHost::Create((int)this, a2, a3, a4, (HINSTANCE)&_ImageBase, &v15);
    if ( DUIElements >= 0 )
    {
      DUIElements = DirectUI::ClassInfo<CFeedbackDUIHost,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CFeedbackDUIHost>>::Register();
      if ( DUIElements >= 0 )
      {
        v6 = v15;
        HWND = DirectUI::NativeHWNDHost::GetHWND(v15);
        DUIElements = CFeedbackDUIHost::Create(
                        HWND,
                        v8,
                        v9,
                        v10,
                        (unsigned int *)&v15,
                        (struct DirectUI::Element **)&v16);
        if ( DUIElements >= 0 )
        {
          v11 = *(DirectUI::Element **)&v16.left;
          DirectUI::Element::SetActive(*(DirectUI::Element **)&v16.left, 3);
          DirectUI::Element::SetVisible(v11, 1);
          DirectUI::Element::EnableUiaEvents(v11, 1);
          DirectUI::NativeHWNDHost::Host(v6, v11);
          DisplayNode = DirectUI::Element::GetDisplayNode(v11);
          AddLayeredRef(DisplayNode);
          DirectUI::Element::EndDefer(v11, (unsigned int)v15);
          *((_QWORD *)this + 7) = v6;
          *((_QWORD *)this + 6) = v11;
          *((_QWORD *)v6 + 6) = this;
          *((_QWORD *)v11 + 52) = this;
          v13 = DirectUI::NativeHWNDHost::GetHWND(*((DirectUI::NativeHWNDHost **)this + 7));
          SetLayeredWindowAttributes(v13, 0, 0xFFu, 2u);
          DUIElements = CFeedbackUIElement::_LoadDUIElements(this);
          if ( DUIElements >= 0 )
          {
            *(_QWORD *)&v16.left = 0LL;
            *(_QWORD *)&v16.right = 0LL;
            CFeedbackUIElement::AdjustWindowPosition((DirectUI::NativeHWNDHost **)this, &v16);
          }
        }
      }
    }
  }
  return (unsigned int)DUIElements;
}
