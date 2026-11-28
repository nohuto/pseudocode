/*
 * XREFs of ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803763E4
 * Callers:
 *     ??1CAudioFlyoutController@@EEAA@XZ @ 0x180363460 (--1CAudioFlyoutController@@EEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180016A98 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x180073954 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x1800739C0 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x1800F5514 (-ReleaseListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1800FD7D8 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??_GCBacklightController@@QEAAPEAXI@Z @ 0x180245C08 (--_GCBacklightController@@QEAAPEAXI@Z.c)
 *     ?Shutdown@CBacklightController@@QEAAXXZ @ 0x180246964 (-Shutdown@CBacklightController@@QEAAXXZ.c)
 *     ?Release@CEndpointManager@@UEAAKXZ @ 0x180376B10 (-Release@CEndpointManager@@UEAAKXZ.c)
 *     ?Shutdown@CPrivacyUIController@@QEAAXXZ @ 0x180377380 (-Shutdown@CPrivacyUIController@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CHardwareButtonFlyout::~CHardwareButtonFlyout(CHardwareButtonFlyout *this)
{
  Concurrency::details::_RefCounter **v2; // r15
  CBacklightController *v3; // rcx
  CBacklightController *v4; // rcx
  HWND v5; // rcx
  __int64 v6; // rdx
  CPrivacyUIController *v7; // rcx
  DirectUI::Element *v8; // rcx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::NativeHWNDHost *v10; // rcx
  HICON v11; // rcx
  HICON v12; // rcx
  HICON v13; // rcx
  HICON v14; // rcx
  HICON v15; // rcx
  HICON v16; // rcx
  HICON v17; // rcx
  HICON v18; // rcx
  HICON v19; // rcx
  HICON v20; // rcx
  HMODULE v21; // rcx

  *(_QWORD *)this = &CHardwareButtonFlyout::`vftable';
  v2 = (Concurrency::details::_RefCounter **)((char *)this + 440);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
    (Concurrency::details::_RefCounter **)this + 55,
    0LL);
  v3 = (CBacklightController *)*((_QWORD *)this + 52);
  if ( v3 )
  {
    CBacklightController::Shutdown(v3);
    v4 = (CBacklightController *)*((_QWORD *)this + 52);
    if ( v4 )
      CBacklightController::`scalar deleting destructor'(v4);
  }
  KillTimer(*((HWND *)this + 12), 0x64uLL);
  KillTimer(*((HWND *)this + 12), 0x65uLL);
  DeregisterShellHookWindow(*((HWND *)this + 11));
  v5 = (HWND)*((_QWORD *)this + 12);
  if ( v5 )
    DestroyWindow(v5);
  v6 = *((_QWORD *)this + 3);
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 8) + 56LL))(*(_QWORD *)(v6 + 8));
    CEndpointManager::Release(*((CEndpointManager **)this + 3));
  }
  v7 = (CPrivacyUIController *)*((_QWORD *)this + 53);
  if ( v7 )
    CPrivacyUIController::Shutdown(v7);
  if ( *((_QWORD *)this + 33) )
    CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)this + 256);
  if ( *((_QWORD *)this + 38) )
    CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)this + 296);
  v8 = (DirectUI::Element *)*((_QWORD *)this + 10);
  if ( v8 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v8);
    ReleaseLayeredRef(DisplayNode);
    DirectUI::Element::Destroy(*((DirectUI::Element **)this + 10), 1);
  }
  v10 = (DirectUI::NativeHWNDHost *)*((_QWORD *)this + 9);
  if ( v10 )
    DirectUI::NativeHWNDHost::SyncDestroyWindow(v10);
  v11 = (HICON)*((_QWORD *)this + 23);
  if ( v11 )
    DestroyIcon(v11);
  v12 = (HICON)*((_QWORD *)this + 24);
  if ( v12 )
    DestroyIcon(v12);
  v13 = (HICON)*((_QWORD *)this + 19);
  if ( v13 )
    DestroyIcon(v13);
  v14 = (HICON)*((_QWORD *)this + 20);
  if ( v14 )
    DestroyIcon(v14);
  v15 = (HICON)*((_QWORD *)this + 21);
  if ( v15 )
    DestroyIcon(v15);
  v16 = (HICON)*((_QWORD *)this + 22);
  if ( v16 )
    DestroyIcon(v16);
  v17 = (HICON)*((_QWORD *)this + 25);
  if ( v17 )
    DestroyIcon(v17);
  v18 = (HICON)*((_QWORD *)this + 26);
  if ( v18 )
    DestroyIcon(v18);
  v19 = (HICON)*((_QWORD *)this + 27);
  if ( v19 )
    DestroyIcon(v19);
  v20 = (HICON)*((_QWORD *)this + 28);
  if ( v20 )
    DestroyIcon(v20);
  v21 = (HMODULE)*((_QWORD *)this + 18);
  if ( v21 )
    FreeLibrary(v21);
  if ( *v2 )
    Concurrency::details::_RefCounter::_Destroy(*v2);
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((__int64 *)this + 53);
  *((_QWORD *)this + 37) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)this + 296);
  *((_QWORD *)this + 32) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)this + 256);
  if ( *((int *)this + 2) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrHardwareButtonFlyout);
    *((_DWORD *)this + 2) = -2147024875;
  }
}
