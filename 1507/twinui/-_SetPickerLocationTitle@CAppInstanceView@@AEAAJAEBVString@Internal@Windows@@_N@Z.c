/*
 * XREFs of ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x1803E0F60
 * Callers:
 *     ?HandlePostActivationTasksDUIPicker@CAppInstanceView@@AEAAJPEAUIShellView@@PEAUITouchViewController@@@Z @ 0x1803DCAEC (-HandlePostActivationTasksDUIPicker@CAppInstanceView@@AEAAJPEAUIShellView@@PEAUITouchViewControl.c)
 *     ?OnHostedApplicationReady@CAppInstanceView@@UEAAXXZ @ 0x1803DD410 (-OnHostedApplicationReady@CAppInstanceView@@UEAAXXZ.c)
 *     ?SetTitle@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x1803DF2F0 (-SetTitle@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18007C7F0 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsVisible@CAppInstanceView@@AEAA_NXZ @ 0x1803E08D4 (-_IsVisible@CAppInstanceView@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::_SetPickerLocationTitle(IUnknown **this, HSTRING *a2, char a3)
{
  int Lpcwstr; // ebx
  PCWSTR v8[3]; // [rsp+20h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+20h] BYREF

  v8[1] = (PCWSTR)-2LL;
  Lpcwstr = 0;
  if ( CAppInstanceView::_IsVisible((CAppInstanceView *)this) || a3 )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr(a2, v8);
    if ( Lpcwstr >= 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      Lpcwstr = IUnknown_QueryService(
                  this[3],
                  &IID_IPickerInternal,
                  &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
                  &ppvOut);
      if ( Lpcwstr >= 0 )
        Lpcwstr = (*(__int64 (__fastcall **)(void *, PCWSTR))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v8[0]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  return (unsigned int)Lpcwstr;
}
