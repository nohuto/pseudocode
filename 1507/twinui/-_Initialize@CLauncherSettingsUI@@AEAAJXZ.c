/*
 * XREFs of ?_Initialize@CLauncherSettingsUI@@AEAAJXZ @ 0x180452F28
 * Callers:
 *     ?SetSite@CLauncherSettingsUI@@UEAAJPEAUIUnknown@@@Z @ 0x1804527B0 (-SetSite@CLauncherSettingsUI@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLauncherSettingsUI::_Initialize(CLauncherSettingsUI *this)
{
  HRESULT Window; // ebx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  Window = IUnknown_QueryService(
             *((IUnknown **)this + 3),
             (const GUID *const)&SID_ImmersiveLauncherControlHost,
             &GUID_03de62fd_c4bf_4583_b5c7_4ce6557d7fa8,
             &ppvOut);
  if ( Window >= 0 )
  {
    Window = IUnknown_GetWindow((IUnknown *)ppvOut, (HWND *)this + 11);
    if ( Window >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
      Window = (**(__int64 (__fastcall ***)(void *, GUID *, char *))ppvOut)(
                 ppvOut,
                 &GUID_42dfb853_7c8e_48e6_b554_a40d7f73be13,
                 (char *)this + 64);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)Window;
}
