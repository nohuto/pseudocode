/*
 * XREFs of ?_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z @ 0x18038E6E8
 * Callers:
 *     ?InvokeVirtualDesktopItem@CAllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z @ 0x180384EE0 (-InvokeVirtualDesktopItem@CAllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z.c)
 *     ?OnActivationLost@CAllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z @ 0x180385310 (-OnActivationLost@CAllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z.c)
 *     ?OnActivationLost@CSnapAssistViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z @ 0x180390DA0 (-OnActivationLost@CSnapAssistViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z.c)
 *     ?OnLightDismiss@CAllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@@Z @ 0x180390DE0 (-OnLightDismiss@CAllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ @ 0x180097620 (-_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMultitaskingViewControllerBase::_AnimateDismissView(
        CMultitaskingViewControllerBase *this,
        struct ISwitchItem *a2)
{
  __int64 v3; // rsi
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
           v3,
           &GUID_334ba746_d848_47e3_beb7_05c9254f34fc,
           &v7);
    if ( v5 >= 0 )
    {
      (*(void (__fastcall **)(__int64, struct ISwitchItem *))(*(_QWORD *)v7 + 24LL))(v7, a2);
      goto LABEL_5;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x86,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp",
      (const char *)(unsigned int)v5);
  }
  CMultitaskingViewControllerBase::_DismissView(this);
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
}
