/*
 * XREFs of ?_DelayInitializeTipAutoCompleteClient@CImmersiveLauncherApps@@AEAAJXZ @ 0x180292ABC
 * Callers:
 *     ?_DelayInitializeSearchBox@CImmersiveLauncherApps@@AEAAJXZ @ 0x180292680 (-_DelayInitializeSearchBox@CImmersiveLauncherApps@@AEAAJXZ.c)
 * Callees:
 *     SHRegGetStringExW @ 0x180012058 (SHRegGetStringExW.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_DelayInitializeTipAutoCompleteClient(CImmersiveLauncherApps *this)
{
  unsigned int v2; // ebx
  __int64 v3; // r9
  unsigned __int64 *v5; // [rsp+30h] [rbp-88h] BYREF
  CLSID pclsid; // [rsp+38h] [rbp-80h] BYREF
  OLECHAR sz[40]; // [rsp+50h] [rbp-68h] BYREF

  v2 = 0;
  if ( SHRegGetStringExW(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoComplete\\Client\\",
         0LL,
         2u,
         sz,
         0x27u) >= 0 )
  {
    LODWORD(v5) = CLSIDFromString(sz, &pclsid);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v5,
           L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
           (const unsigned __int16 *)0x88F,
           v3) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 85);
      CoCreateInstance(&pclsid, 0LL, 1u, &GUID_5e078e03_8265_4bbe_9487_d242edbef910, (LPVOID *)this + 85);
    }
    return (unsigned int)v5;
  }
  return v2;
}
