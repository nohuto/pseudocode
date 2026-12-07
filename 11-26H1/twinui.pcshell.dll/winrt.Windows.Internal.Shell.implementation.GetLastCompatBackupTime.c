/*
 * XREFs of ?GetLastCompatBackupTime@implementation@Shell@Internal@Windows@winrt@@YA_KXZ
 * Callers:
 *     ?TriggerCompatBackupIfUserJsonImpacted@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAX_N@Z
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??$?0Vpath@filesystem@std@@$0A@@?$basic_fstream@DU?$char_traits@D@std@@@std@@QEAA@AEBVpath@filesystem@1@HH@Z
 *     ??$ExpandEnvironmentStringsW@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0BAA@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??_D?$basic_fstream@DU?$char_traits@D@std@@@std@@QEAAXXZ
 *     ??Kfilesystem@std@@YA?AVpath@01@AEBV201@0@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?exists@filesystem@std@@YA_NAEBVpath@12@@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::GetLastCompatBackupTime(
        winrt::Windows::Internal::Shell::implementation *this)
{
  _OWORD *v1; // rax
  const struct std::filesystem::path *v2; // rdx
  bool v3; // bl
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v7[36]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v8[4]; // [rsp+160h] [rbp+60h] BYREF
  __int64 *v9[4]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v10[32]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v11[4]; // [rsp+1C0h] [rbp+C0h] BYREF
  _OWORD v12[2]; // [rsp+1E0h] [rbp+E0h] BYREF

  v1 = wil::ExpandEnvironmentStringsW<std::wstring,256>(v12, (__int64)L"%LOCALAPPDATA%\\Backup");
  std::wstring::wstring((__int64)v11, (__int64)v1);
  std::wstring::_Tidy_deallocate((__int64)v12);
  v8[0] = (__int64 *)L"lastCompatBackupTime.txt";
  v8[1] = (__int64 *)std::_WChar_traits<wchar_t>::length((__int64)L"lastCompatBackupTime.txt");
  std::wstring::wstring((__int64)v10, (__int64)v8);
  std::filesystem::operator/((std::filesystem *)v9, v11, (std::filesystem *)v10);
  v6 = 0LL;
  std::wstring::wstring(v8, v9);
  v3 = std::filesystem::exists(v8, v2);
  std::wstring::_Tidy_deallocate((__int64)v8);
  if ( v3 )
  {
    std::fstream::fstream(v7, v9);
    std::istream::operator>>((__int64)v7, (__int64)&v6);
    std::fstream::`vbase destructor'((__int64)v7);
  }
  v4 = v6;
  std::wstring::_Tidy_deallocate((__int64)v9);
  std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)v11);
  return v4;
}
