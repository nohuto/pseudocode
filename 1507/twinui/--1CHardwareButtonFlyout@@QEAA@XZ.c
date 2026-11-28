/*
 * XREFs of ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x180503F8C
 * Callers:
 *     ??1CAudioFlyoutController@@EEAA@XZ @ 0x1800FB89C (--1CAudioFlyoutController@@EEAA@XZ.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ @ 0x180290FAC (-ReleaseListener@-$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1805052C0 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CEndpointManager@@UEAAKXZ @ 0x180505F50 (-Release@CEndpointManager@@UEAAKXZ.c)
 *     ??1CTransportControlsElement@@QEAA@XZ @ 0x18050898C (--1CTransportControlsElement@@QEAA@XZ.c)
 *     ?Shutdown@CPrivacyUIController@@QEAAXXZ @ 0x18050B8D4 (-Shutdown@CPrivacyUIController@@QEAAXXZ.c)
 */

void __fastcall CHardwareButtonFlyout::~CHardwareButtonFlyout(CHardwareButtonFlyout *this)
{
  __int64 v1; // rbx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  HWND v6; // rcx
  __int64 v7; // rbp
  void *v8; // rbx
  __int64 v9; // rcx
  CPrivacyUIController *v10; // rcx
  DirectUI::Element *v11; // rcx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::NativeHWNDHost *v13; // rcx
  HICON v14; // rcx
  HICON v15; // rcx
  HICON v16; // rcx
  HICON v17; // rcx
  HICON v18; // rcx
  HICON v19; // rcx
  HICON v20; // rcx
  HICON v21; // rcx
  HICON v22; // rcx
  HICON v23; // rcx
  HMODULE v24; // rcx

  v1 = *((_QWORD *)this + 50);
  *(_QWORD *)this = &CHardwareButtonFlyout::`vftable';
  if ( v1 )
  {
    v3 = *(void **)(v1 + 32);
    if ( v3 )
    {
      PowerSettingUnregisterNotification(v3);
      v4 = *(void **)(v1 + 24);
      *(_QWORD *)(v1 + 32) = 0LL;
      if ( v4 )
      {
        PowerSettingUnregisterNotification(v4);
        *(_QWORD *)(v1 + 24) = 0LL;
      }
    }
    v5 = (void *)*((_QWORD *)this + 50);
    if ( v5 )
      operator delete(v5);
  }
  KillTimer(*((HWND *)this + 8), 0x64uLL);
  KillTimer(*((HWND *)this + 8), 0x65uLL);
  DeregisterShellHookWindow(*((HWND *)this + 7));
  v6 = (HWND)*((_QWORD *)this + 8);
  if ( v6 )
    DestroyWindow(v6);
  v7 = *((_QWORD *)this + 3);
  if ( v7 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v7 + 8) + 56LL))(*(_QWORD *)(v7 + 8), *((_QWORD *)this + 3));
    CEndpointManager::Release(*((CEndpointManager **)this + 3));
  }
  v8 = (void *)*((_QWORD *)this + 4);
  if ( v8 )
  {
    CTransportControlsElement::~CTransportControlsElement(*((CTransportControlsElement **)this + 4));
    operator delete(v8);
  }
  v9 = *((_QWORD *)this + 49);
  if ( v9 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v9);
    *((_QWORD *)this + 49) = 0LL;
  }
  v10 = (CPrivacyUIController *)*((_QWORD *)this + 51);
  if ( v10 )
    CPrivacyUIController::Shutdown(v10);
  if ( *((_QWORD *)this + 29) )
    CSafeElementListenerPtr<UIBasketBar>::ReleaseListener((__int64)this + 224);
  if ( *((_QWORD *)this + 34) )
    CSafeElementListenerPtr<UIBasketBar>::ReleaseListener((__int64)this + 264);
  v11 = (DirectUI::Element *)*((_QWORD *)this + 6);
  if ( v11 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v11);
    ReleaseLayeredRef(DisplayNode);
    DirectUI::Element::Destroy(*((DirectUI::Element **)this + 6), 1);
  }
  v13 = (DirectUI::NativeHWNDHost *)*((_QWORD *)this + 5);
  if ( v13 )
    DirectUI::NativeHWNDHost::SyncDestroyWindow(v13);
  v14 = (HICON)*((_QWORD *)this + 19);
  if ( v14 )
    DestroyIcon(v14);
  v15 = (HICON)*((_QWORD *)this + 20);
  if ( v15 )
    DestroyIcon(v15);
  v16 = (HICON)*((_QWORD *)this + 15);
  if ( v16 )
    DestroyIcon(v16);
  v17 = (HICON)*((_QWORD *)this + 16);
  if ( v17 )
    DestroyIcon(v17);
  v18 = (HICON)*((_QWORD *)this + 17);
  if ( v18 )
    DestroyIcon(v18);
  v19 = (HICON)*((_QWORD *)this + 18);
  if ( v19 )
    DestroyIcon(v19);
  v20 = (HICON)*((_QWORD *)this + 21);
  if ( v20 )
    DestroyIcon(v20);
  v21 = (HICON)*((_QWORD *)this + 22);
  if ( v21 )
    DestroyIcon(v21);
  v22 = (HICON)*((_QWORD *)this + 23);
  if ( v22 )
    DestroyIcon(v22);
  v23 = (HICON)*((_QWORD *)this + 24);
  if ( v23 )
    DestroyIcon(v23);
  v24 = (HMODULE)*((_QWORD *)this + 14);
  if ( v24 )
    FreeLibrary(v24);
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((char *)this + 408);
  *((_QWORD *)this + 33) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<UIBasketBar>::ReleaseListener((__int64)this + 264);
  *((_QWORD *)this + 28) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<UIBasketBar>::ReleaseListener((__int64)this + 224);
  if ( *((int *)this + 2) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrHardwareButtonFlyout);
    *((_DWORD *)this + 2) = -2147024875;
  }
}
