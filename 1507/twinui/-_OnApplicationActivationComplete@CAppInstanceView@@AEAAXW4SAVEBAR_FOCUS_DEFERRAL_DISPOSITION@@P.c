/*
 * XREFs of ?_OnApplicationActivationComplete@CAppInstanceView@@AEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@PEAUIPickerInternal@@@Z @ 0x1803E09D0
 * Callers:
 *     ?DestroyViewWindow@CAppInstanceView@@UEAAJXZ @ 0x1803DA7D0 (-DestroyViewWindow@CAppInstanceView@@UEAAJXZ.c)
 *     ?OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z @ 0x1803DD670 (-OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z.c)
 *     ?OnSplashScreenDismissed@CAppInstanceView@@UEAAXXZ @ 0x1803DDC00 (-OnSplashScreenDismissed@CAppInstanceView@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::_OnApplicationActivationComplete(__int64 a1, unsigned int a2, void *a3)
{
  void *v5; // rbx
  char *v6; // rcx
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  ppvOut = a3;
  if ( a3 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)a3 + 8LL))(a3);
  v5 = ppvOut;
  if ( !ppvOut )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 24),
           &IID_IPickerInternal,
           &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
           &ppvOut) < 0 )
      goto LABEL_7;
    v5 = ppvOut;
  }
  (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v5 + 104LL))(v5, a2);
LABEL_7:
  v6 = *(char **)(a1 + 224);
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    SetEvent(v6);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
}
