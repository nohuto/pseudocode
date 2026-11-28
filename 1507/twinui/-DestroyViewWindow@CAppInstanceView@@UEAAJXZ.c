/*
 * XREFs of ?DestroyViewWindow@CAppInstanceView@@UEAAJXZ @ 0x1803DA7D0
 * Callers:
 *     ??1CAppInstanceView@@UEAA@XZ @ 0x1803D86E0 (--1CAppInstanceView@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_OnApplicationActivationComplete@CAppInstanceView@@AEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@PEAUIPickerInternal@@@Z @ 0x1803E09D0 (-_OnApplicationActivationComplete@CAppInstanceView@@AEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@P.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::DestroyViewWindow(IUnknown **this)
{
  HRESULT v2; // eax
  IUnknown *v3; // rcx
  HWND v4; // rcx
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  if ( this[34] )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v2 = IUnknown_QueryService(
           *(this - 1),
           (const GUID *const)&SID_TouchViewController,
           &GUID_1fc45c07_9e35_4276_ad7f_08603aa0f60f,
           &ppvOut);
    ((void (__fastcall *)(IUnknown *, bool))this[34]->__vftable[4].Release)(this[34], v2 < 0);
    IUnknown_SetSite(this[34], 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  v3 = this[29];
  if ( v3 )
    IUnknown_SetSite(v3, 0LL);
  v4 = (HWND)this[21];
  if ( v4 )
  {
    DestroyWindow(v4);
    this[21] = 0LL;
  }
  CAppInstanceView::_OnApplicationActivationComplete(this - 4, 1LL);
  return 0LL;
}
