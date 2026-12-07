/*
 * XREFs of ??$create_instance@UISoftLandingExtension@Shell@UI@WindowsUdk@winrt@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z
 * Callers:
 *     ?CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA?AUISoftLandingExtension@Shell@2WindowsUdk@winrt@@XZ
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     CoCreateInstance_0
 */

_QWORD *__fastcall winrt::create_instance<winrt::WindowsUdk::UI::Shell::ISoftLandingExtension>(
        _QWORD *a1,
        const IID *a2,
        signed int a3)
{
  HRESULT v4; // eax
  unsigned int v6; // [rsp+38h] [rbp-20h] BYREF
  __int128 v7; // [rsp+40h] [rbp-18h]
  signed int v8; // [rsp+70h] [rbp+18h] BYREF
  LPVOID v9; // [rsp+78h] [rbp+20h] BYREF

  v8 = a3;
  v9 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v4 = CoCreateInstance_0(a2, 0LL, 4u, &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::ISoftLandingExtension>, &v9);
  winrt::check_hresult(&v8, v4, &v6);
  *a1 = v9;
  return a1;
}
