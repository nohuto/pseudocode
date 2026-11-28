/*
 * XREFs of ??1CFeedbackUIElement@@MEAA@XZ @ 0x18026B94C
 * Callers:
 *     ??_ECFeedbackUIElement@@MEAAPEAXI@Z @ 0x18026BA10 (--_ECFeedbackUIElement@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CFeedbackUIElement::~CFeedbackUIElement(CFeedbackUIElement *this)
{
  struct DirectUI::IElementListener *v2; // rdi
  DirectUI::Element *v3; // rcx
  DirectUI::Element *v4; // rcx
  DirectUI::Element *v5; // rcx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::NativeHWNDHost *v7; // rcx

  *(_QWORD *)this = &CFeedbackUIElement::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFeedbackUIElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  v2 = (CFeedbackUIElement *)((char *)this + 16);
  v3 = (DirectUI::Element *)*((_QWORD *)this + 9);
  *(_QWORD *)v2 = &CFeedbackUIElement::`vftable'{for `CSafeElementListenerCB'};
  if ( v3 )
    DirectUI::Element::RemoveListener(v3, v2);
  v4 = (DirectUI::Element *)*((_QWORD *)this + 10);
  if ( v4 )
    DirectUI::Element::RemoveListener(v4, v2);
  v5 = (DirectUI::Element *)*((_QWORD *)this + 6);
  if ( v5 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v5);
    ReleaseLayeredRef(DisplayNode);
    DirectUI::Element::Destroy(*((DirectUI::Element **)this + 6), 1);
  }
  v7 = (DirectUI::NativeHWNDHost *)*((_QWORD *)this + 7);
  if ( v7 )
    DirectUI::NativeHWNDHost::SyncDestroyWindow(v7);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 5);
  *((_DWORD *)this + 3) = -1073741823;
  if ( *((int *)this + 6) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrFeedbackUI);
    *((_DWORD *)this + 6) = -2147024875;
  }
}
