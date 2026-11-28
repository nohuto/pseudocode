/*
 * XREFs of ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180022388
 * Callers:
 *     _lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_::operator() @ 0x180020C78 (_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_--operator().c)
 *     _lambda_61721fa26076f5061c2e6e130b15e197_::operator() @ 0x1801E2D8C (_lambda_61721fa26076f5061c2e6e130b15e197_--operator().c)
 * Callees:
 *     ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x18002183C (-_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x180021A28 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x180022120 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1800222A0 (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18007C7F0 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::LaunchUri(
        CBrokeredLauncher::CLaunchHelper *this,
        struct Windows::Foundation::IUriRuntimeClass *a2)
{
  int Properties; // ebx
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  struct IShellItem *v7; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int16 *v8; // [rsp+58h] [rbp+20h] BYREF

  v6[1] = -2LL;
  Properties = CBrokeredLauncher::CLaunchHelper::_GetProperties(this);
  if ( Properties >= 0 )
  {
    v6[0] = 0LL;
    Properties = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, _QWORD *))(*(_QWORD *)a2 + 136LL))(
                   a2,
                   v6);
    if ( Properties >= 0 )
    {
      Properties = Windows::Internal::String::GetLpcwstr(
                     (Windows::Internal::String *)v6,
                     (const unsigned __int16 **)&v8);
      if ( Properties >= 0 )
      {
        *((_DWORD *)this + 16) = 0;
        v7 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
        Properties = CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri(
                       this,
                       a2,
                       (const WCHAR *)v8,
                       &v7);
        if ( Properties < 0
          || (Properties = CBrokeredLauncher::CLaunchHelper::_DoLaunchOrFallback(this, 0, v7, v8), Properties < 0) )
        {
          if ( !*((_DWORD *)this + 16) )
            *((_DWORD *)this + 16) = 6;
        }
        CBrokeredLauncher::CLaunchHelper::_SqmLaunch(this, 0, v8, Properties);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
      }
    }
    Windows::Internal::String::~String((Windows::Internal::String *)v6);
  }
  return (unsigned int)Properties;
}
