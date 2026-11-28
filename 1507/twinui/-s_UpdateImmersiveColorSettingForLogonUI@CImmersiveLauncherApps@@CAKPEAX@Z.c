/*
 * XREFs of ?s_UpdateImmersiveColorSettingForLogonUI@CImmersiveLauncherApps@@CAKPEAX@Z @ 0x180297290
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800E5FB4 (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     CoCreateInstanceAsSystem @ 0x18011F55C (CoCreateInstanceAsSystem.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::s_UpdateImmersiveColorSettingForLogonUI(void *a1)
{
  __int64 v1; // rdx
  LSTATUS DWORDW; // ebx
  bool v3; // di
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+58h] [rbp+28h] BYREF
  __int64 v8; // [rsp+60h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+38h] BYREF

  if ( CoInitialize(0LL) >= 0 )
  {
    LOBYTE(v1) = 1;
    GetUserColorPreference(&v7, v1);
    if ( (int)OpenSystemDataRegistryPathForCurrentUser(L"Colors", &hKey) < 0 )
      goto LABEL_7;
    v8 = v7;
    DWORDW = SHRegGetDWORDW(hKey, 0LL, (const WCHAR *)L"StartColor", &v8);
    if ( DWORDW >= 0 )
      DWORDW = SHRegGetDWORDW(hKey, 0LL, (const WCHAR *)L"AccentColor", (char *)&v8 + 4);
    v3 = v8 != v7;
    RegCloseKey(hKey);
    if ( DWORDW < 0 || v3 )
    {
LABEL_7:
      v8 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      if ( (int)CoCreateInstanceAsSystem(v5, v4, &v8) >= 0 )
      {
        (*(void (__fastcall **)(__int64, const unsigned __int16 *, const wchar_t *, _QWORD, int))(*(_QWORD *)v8 + 48LL))(
          v8,
          L"Colors",
          L"StartColor",
          (unsigned int)v7,
          1);
        (*(void (__fastcall **)(__int64, const unsigned __int16 *, const wchar_t *, _QWORD, int))(*(_QWORD *)v8 + 48LL))(
          v8,
          L"Colors",
          L"AccentColor",
          HIDWORD(v7),
          1);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
    CoUninitialize();
  }
  return 0LL;
}
