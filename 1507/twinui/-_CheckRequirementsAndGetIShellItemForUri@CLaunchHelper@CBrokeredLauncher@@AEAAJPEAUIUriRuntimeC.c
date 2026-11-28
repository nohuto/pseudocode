/*
 * XREFs of ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x180022120
 * Callers:
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180022388 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801E75B0 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 * Callees:
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x180021ED0 (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x180021F24 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18007C7F0 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri(
        CBrokeredLauncher::CLaunchHelper *this,
        struct Windows::Foundation::IUriRuntimeClass *a2,
        const WCHAR *a3,
        struct IShellItem **a4)
{
  int Lpcwstr; // ebx
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h] BYREF
  PCWSTR pszPath; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 *v13[3]; // [rsp+48h] [rbp-18h] BYREF
  void *ppv; // [rsp+80h] [rbp+20h] BYREF

  v13[1] = (unsigned __int16 *)-2LL;
  if ( *((_BYTE *)this + 57) )
    Lpcwstr = CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(this);
  else
    Lpcwstr = 0;
  if ( Lpcwstr >= 0 )
  {
    v11 = 0LL;
    Lpcwstr = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, __int64 *))(*(_QWORD *)a2 + 48LL))(
                a2,
                &v11);
    if ( Lpcwstr >= 0 )
    {
      Lpcwstr = Windows::Internal::String::GetLpcwstr(
                  (Windows::Internal::String *)&v11,
                  (const unsigned __int16 **)&pszPath);
      if ( Lpcwstr >= 0 )
      {
        v10 = 0LL;
        Lpcwstr = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, __int64 *))(*(_QWORD *)a2 + 88LL))(
                    a2,
                    &v10);
        if ( Lpcwstr >= 0 )
        {
          Lpcwstr = Windows::Internal::String::GetLpcwstr(
                      (Windows::Internal::String *)&v10,
                      (const unsigned __int16 **)v13);
          if ( Lpcwstr >= 0 )
          {
            ppv = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
            Lpcwstr = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
            if ( Lpcwstr >= 0 )
            {
              if ( *((_BYTE *)this + 57) )
                Lpcwstr = CBrokeredLauncher::CLaunchHelper::_IsUriLaunchAllowed(
                            this,
                            (struct IShellItem *)ppv,
                            (const unsigned __int16 *)pszPath,
                            a3,
                            v13[0]);
              else
                Lpcwstr = 0;
              if ( Lpcwstr >= 0 )
                Lpcwstr = (**(__int64 (__fastcall ***)(void *, GUID *, struct IShellItem **))ppv)(
                            ppv,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            a4);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
          }
        }
        Windows::Internal::String::~String((Windows::Internal::String *)&v10);
      }
    }
    Windows::Internal::String::~String((Windows::Internal::String *)&v11);
  }
  return (unsigned int)Lpcwstr;
}
