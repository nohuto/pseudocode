/*
 * XREFs of ??$create_instance@UISoftLandingExtension@Shell@UI@WindowsUdk@winrt@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z @ 0x180323824
 * Callers:
 *     ?CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA?AUISoftLandingExtension@Shell@2WindowsUdk@winrt@@XZ @ 0x180326FA0 (-CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA-AUISoftLandingExtension@Shell@2Wi.c)
 * Callees:
 *     CoCreateInstance_0 @ 0x18010775E (CoCreateInstance_0.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802075E0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 */

_QWORD *__fastcall winrt::create_instance<winrt::WindowsUdk::UI::Shell::ISoftLandingExtension>(
        _QWORD *a1,
        const IID *a2,
        int a3)
{
  HRESULT v4; // eax
  int v6; // [rsp+38h] [rbp-20h] BYREF
  __int128 v7; // [rsp+40h] [rbp-18h]
  int v8; // [rsp+70h] [rbp+18h] BYREF
  LPVOID v9; // [rsp+78h] [rbp+20h] BYREF

  v8 = a3;
  v9 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v4 = CoCreateInstance_0(a2, 0LL, 4u, &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISoftLandingExtension>, &v9);
  winrt::check_hresult(&v8, v4, (__int64)&v6);
  *a1 = v9;
  return a1;
}
