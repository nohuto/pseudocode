/*
 * XREFs of ?FromWinLogon@ImmersiveShellComponentsConfiguration@@SA?AU?$com_ptr@UImmersiveShellComponentsConfiguration@@@winrt@@XZ
 * Callers:
 *     ?CreateImmersiveShellController@CImmersiveShellBuilder@@UEAAJPEAPEAUIImmersiveShellController@@@Z
 * Callees:
 *     ??$make_self@UImmersiveShellComponentsConfiguration@@PEAUHKEY__@@PEBG@winrt@@YA?AU?$com_ptr@UImmersiveShellComponentsConfiguration@@@0@$$QEAPEAUHKEY__@@$$QEAPEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?TryGetString@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@PEBG1@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
HKEY __fastcall ImmersiveShellComponentsConfiguration::FromWinLogon(HKEY a1)
{
  const unsigned __int16 *v2; // rax
  ImmersiveShellComponentsConfiguration *v4; // [rsp+20h] [rbp-50h] BYREF
  __int64 v5; // [rsp+28h] [rbp-48h] BYREF
  const unsigned __int16 *v6; // [rsp+38h] [rbp-38h] BYREF
  _QWORD pvData[4]; // [rsp+40h] [rbp-30h] BYREF

  v5 = (__int64)a1;
  TryGetString(
    (char *)pvData,
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"ImmersiveShellConfiguration");
  if ( !pvData[2] )
  {
LABEL_8:
    *(_QWORD *)a1 = 0LL;
    goto LABEL_9;
  }
  v2 = (const unsigned __int16 *)pvData;
  if ( pvData[3] > 7uLL )
  {
    v2 = (const unsigned __int16 *)pvData[0];
  }
  v6 = v2;
  v5 = -2147483646LL;
  winrt::make_self<ImmersiveShellComponentsConfiguration,HKEY__ *,unsigned short const *>(&v4, (HKEY *)&v5, &v6);
  if ( !(0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)v4 + 4) - *((_QWORD *)v4 + 3)) >> 3)) )
  {
    if ( v4 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v4);
    }
    goto LABEL_8;
  }
  *(_QWORD *)a1 = v4;
LABEL_9:
  std::wstring::_Tidy_deallocate((__int64)pvData);
  return a1;
}
