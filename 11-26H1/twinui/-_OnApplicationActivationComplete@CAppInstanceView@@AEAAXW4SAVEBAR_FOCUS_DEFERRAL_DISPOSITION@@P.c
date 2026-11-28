/*
 * XREFs of ?_OnApplicationActivationComplete@CAppInstanceView@@AEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@PEAUIPickerInternal@@@Z @ 0x180298348
 * Callers:
 *     ?DestroyViewWindow@CAppInstanceView@@UEAAJXZ @ 0x18028C7F0 (-DestroyViewWindow@CAppInstanceView@@UEAAJXZ.c)
 *     ?OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z @ 0x180292E40 (-OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z.c)
 *     ?OnSplashScreenDismissed@CAppInstanceView@@UEAAXXZ @ 0x180293230 (-OnSplashScreenDismissed@CAppInstanceView@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::_OnApplicationActivationComplete(__int64 a1, unsigned int a2, void *a3)
{
  void *v5; // rcx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = a3;
  if ( a3 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)a3 + 8LL))(a3);
    a3 = ppvOut;
  }
  if ( a3 )
    goto LABEL_6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 32),
         &IID_IPickerInternal,
         &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
         &ppvOut) >= 0 )
  {
    a3 = ppvOut;
LABEL_6:
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)a3 + 104LL))(a3, a2);
  }
  v5 = *(void **)(a1 + 256);
  if ( v5 && v5 != (void *)-1LL )
    SetEvent(v5);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
}
