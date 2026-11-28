/*
 * XREFs of ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180274CE4
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180274EF8 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18010C610 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180272448 (-InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180276D68 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?Register@?$ClassInfo@VAppItemList@@VSelector@DirectUI@@V?$StandardCreator@VAppItemList@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180278230 (-Register@-$ClassInfo@VAppItemList@@VSelector@DirectUI@@V-$StandardCreator@VAppItemList@@@3@@Dir.c)
 *     ?Register@?$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V?$StandardCreator@VAppItemListContainer@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18027879C (-Register@-$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V-$StandardCreator@VAppItemListC.c)
 *     ??$Callback@UIPopupEventHandler@@VCLauncherSettingsUI@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCLauncherSettingsUI@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x180452084 (--$Callback@UIPopupEventHandler@@VCLauncherSettingsUI@@PEAUIPopupWindow@@@WRL@Microsoft@@YA-AV-$.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(CImmersiveOpenWithUI *this)
{
  unsigned int v1; // edx
  int inited; // ebx
  __int64 *v4; // r15
  __int64 v5; // rsi
  _QWORD *v6; // rax
  __int64 (__fastcall *v8)(CImmersiveOpenWithUI *, struct IPopupWindow *); // [rsp+30h] [rbp-10h] BYREF
  int v9; // [rsp+38h] [rbp-8h]
  unsigned int v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+78h] [rbp+38h] BYREF
  __int64 v12; // [rsp+80h] [rbp+40h] BYREF

  v1 = 196610;
  if ( *((_DWORD *)this + 103) == 1 )
    v1 = 65538;
  inited = CDUIResourceManager::InitThread((__int64)&g_ImmersiveOpenWithDUILifetimeManager, v1);
  if ( inited >= 0 )
  {
    *((_BYTE *)this + 56) = 1;
    inited = RegisterPVLBehaviorFactory();
    if ( inited >= 0 )
    {
      inited = DirectUI::ClassInfo<AppItemList,DirectUI::Selector,DirectUI::StandardCreator<AppItemList>>::Register();
      if ( inited >= 0 )
      {
        inited = DirectUI::ClassInfo<AppItemListContainer,DirectUI::Element,DirectUI::StandardCreator<AppItemListContainer>>::Register();
        if ( inited >= 0 )
        {
          v4 = (__int64 *)((char *)this + 72);
          inited = CDUIResourceManager::CreateElement(
                     (CDUIResourceManager *)&g_ImmersiveOpenWithDUILifetimeManager,
                     L"ImmersiveOpenWithFlyout",
                     0LL,
                     0LL,
                     &v10,
                     (struct DirectUI::Element **)this + 9);
          if ( inited < 0 )
            goto LABEL_18;
          inited = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                     (__int64)this + 344,
                     *v4,
                     (__int64)this + 40);
          if ( inited < 0 )
            goto LABEL_18;
          inited = CImmersiveOpenWithUI::_InitializeTopologies(this);
          if ( inited < 0 )
            goto LABEL_18;
          inited = DirectUI::Element::SetVisible((DirectUI::Element *)*v4, 1);
          if ( inited < 0 )
            goto LABEL_18;
          DirectUI::Element::EndDefer((DirectUI::Element *)*v4, v10);
          inited = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 344LL))(
                     *((_QWORD *)this + 8),
                     *v4);
          if ( inited < 0 )
            goto LABEL_18;
          CImmersiveOpenWithUI::InitializeFocus(this);
          v9 = 0;
          v8 = CImmersiveOpenWithUI::OnDismissCommand;
          Microsoft::WRL::Callback<IPopupEventHandler,CLauncherSettingsUI,IPopupWindow *>(&v11, this, &v8);
          inited = v11
                 ? (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 168LL))(
                     *((_QWORD *)this + 8),
                     v11)
                 : -2147024882;
          if ( inited >= 0 )
          {
            v9 = 0;
            v5 = *((_QWORD *)this + 8);
            v8 = CImmersiveOpenWithUI::OnDestroyEvent;
            v6 = (_QWORD *)Microsoft::WRL::Callback<IPopupEventHandler,CLauncherSettingsUI,IPopupWindow *>(
                             &v12,
                             this,
                             &v8);
            inited = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 320LL))(v5, *v6);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
          if ( inited < 0 )
LABEL_18:
            DirectUI::Element::Destroy((DirectUI::Element *)*v4, 1);
        }
      }
    }
  }
  return (unsigned int)inited;
}
