/*
 * XREFs of ?_CreateUI@CShareFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x18048C9C0
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x1804738BC (-Register@KeyboardNavigationBehaviorFactory@@SAJXZ.c)
 *     WPP_SF_dqq @ 0x1804747DC (WPP_SF_dqq.c)
 */

__int64 __fastcall CShareFlow::_CreateUI(
        CShareFlow *this,
        HWND a2,
        struct IPopupWindow *a3,
        struct IDataTransferBroker *a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element **v5; // r12
  int v10; // esi
  int v11; // eax
  volatile int *v12; // rdx
  volatile int *v13; // rdx
  struct DirectUI::Element *v15; // [rsp+30h] [rbp-38h] BYREF

  v5 = a5;
  *a5 = 0LL;
  v10 = KeyboardNavigationBehaviorFactory::Register();
  if ( v10 >= 0 )
  {
    v10 = RegisterPVLBehaviorFactory();
    if ( v10 >= 0 )
    {
      v11 = CDUIResourceManager::CreateElement(
              (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
              L"SharingUI",
              0LL,
              0LL,
              0LL,
              &v15);
      v10 = v11;
      if ( v11 < 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          Template_q(Microsoft_Windows_Immersive_ShellHandle, &Share_LoadDUIFailure_Info, v11);
      }
      else
      {
        a5 = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&a5, v12);
        v10 = (*(__int64 (__fastcall **)(CShareFlow *, struct DirectUI::Element ***))(*(_QWORD *)this + 56LL))(
                this,
                &a5);
        if ( v10 >= 0 )
        {
          (*(void (__fastcall **)(struct DirectUI::Element *, HWND, _QWORD, struct IPopupWindow *, struct IDataTransferBroker *, struct DirectUI::Element **))(*(_QWORD *)v15 + 360LL))(
            v15,
            a2,
            *((unsigned int *)this + 2),
            a3,
            a4,
            a5);
          DirectUI::Element::SetVisible(v15, 1);
          *v5 = v15;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&a5, v13);
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dqq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      &WPP_7730799c1174bee26a92afb300dafd12_Traceguids,
      v10,
      a2,
      a3);
  }
  return (unsigned int)v10;
}
