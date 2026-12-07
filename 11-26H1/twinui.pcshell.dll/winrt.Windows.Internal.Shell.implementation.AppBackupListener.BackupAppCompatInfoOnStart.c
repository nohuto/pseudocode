/*
 * XREFs of ?BackupAppCompatInfoOnStart@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::InitializeAppBackupListenerAsync$_ResumeCoro$1
 * Callees:
 *     ??$?0PEBG$0A@@path@filesystem@std@@QEAA@AEBQEBGW4format@012@@Z
 *     ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4format@012@@Z
 *     ??$?0Vpath@filesystem@std@@$0A@@?$basic_fstream@DU?$char_traits@D@std@@@std@@QEAA@AEBVpath@filesystem@1@HH@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$ExpandEnvironmentStringsW@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0BAA@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_D?$basic_fstream@DU?$char_traits@D@std@@@std@@QEAAXXZ
 *     ??Kfilesystem@std@@YA?AVpath@01@AEBV201@0@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?BackupAppCompatInfoAsync@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?exists@filesystem@std@@YA_NAEBVpath@12@@Z
 *     ?GetCompatJsonFileNameForThisUser@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?last_write_time@filesystem@std@@YA?AV?$time_point@U_File_time_clock@filesystem@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@3@@chrono@2@AEBVpath@12@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=10
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppCompatInfoOnStart(
        winrt::Windows::Internal::Shell::implementation::AppBackupListener *this)
{
  _QWORD *CompatJsonFileNameForThisUser; // rbx
  char *v3; // rax
  char **v4; // rax
  __int64 **v5; // rcx
  const struct std::filesystem::path *v6; // rdx
  __int64 *v7; // rdx
  __int64 ticks; // rbx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  _OWORD *v11; // rax
  const struct std::filesystem::path *v12; // rdx
  bool v13; // di
  __int64 *v14; // rcx
  const WCHAR *v15; // rax
  _DWORD *v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // [rsp+30h] [rbp-208h] BYREF
  const WCHAR *v19; // [rsp+38h] [rbp-200h] BYREF
  _QWORD v20[36]; // [rsp+40h] [rbp-1F8h] BYREF
  __int128 v21; // [rsp+160h] [rbp-D8h] BYREF
  __m128i si128; // [rsp+170h] [rbp-C8h]
  _OWORD v23[2]; // [rsp+180h] [rbp-B8h] BYREF
  char *v24[4]; // [rsp+1A0h] [rbp-98h] BYREF
  char v25[32]; // [rsp+1C0h] [rbp-78h] BYREF
  __int64 *v26[4]; // [rsp+1E0h] [rbp-58h] BYREF
  _OWORD v27[2]; // [rsp+200h] [rbp-38h] BYREF

  try
  {
    v21 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v21) = 0;
    wil::ExpandEnvironmentStringsW<std::wstring,256>(v27, (__int64)L"%windir%\\appcompat\\Backup");
    CompatJsonFileNameForThisUser = winrt::Windows::Internal::Shell::implementation::AppBackupListener::GetCompatJsonFileNameForThisUser(
                                      (__int64)this,
                                      v23);
    v3 = std::operator+<unsigned short>(v25, (__int64)v27, (__int64)L"\\");
    v4 = std::operator+<unsigned short>(v24, (__int64)v3, (__int64)CompatJsonFileNameForThisUser);
    std::wstring::operator=(&v21, (__int64)v4);
    std::wstring::_Tidy_deallocate((__int64)v24);
    std::wstring::_Tidy_deallocate((__int64)v25);
    std::wstring::_Tidy_deallocate((__int64)v23);
    v5 = (__int64 **)std::filesystem::path::path((__int64)v24, &v21);
    LOBYTE(CompatJsonFileNameForThisUser) = std::filesystem::exists(v5, v6);
    std::wstring::_Tidy_deallocate((__int64)v24);
    if ( (_BYTE)CompatJsonFileNameForThisUser )
    {
      v7 = (__int64 *)std::filesystem::path::path((__int64)v23, &v21);
      std::filesystem::last_write_time(&v19, v7);
      std::wstring::_Tidy_deallocate((__int64)v23);
      ticks = _Xtime_get_ticks();
      v9 = (__int64)((unsigned __int128)(((__int64)v19 + ticks - (_Xtime_get_ticks() + 116444736000000000LL))
                                       * (__int128)0x346DC5D63886594BLL) >> 64) >> 11;
      v10 = (v9 >> 63) + v9;
      v11 = wil::ExpandEnvironmentStringsW<std::wstring,256>(v23, (__int64)L"%LOCALAPPDATA%\\Backup");
      std::wstring::wstring((__int64)v24, (__int64)v11);
      std::wstring::_Tidy_deallocate((__int64)v23);
      std::filesystem::path::path((__int64)v25, (__int64 *)&off_180766CE8);
      std::filesystem::operator/((std::filesystem *)v26, (__int64 *)v24, (std::filesystem *)v25);
      v18 = 0LL;
      std::wstring::wstring(v23, v26);
      v13 = std::filesystem::exists((__int64 **)v23, v12);
      std::wstring::_Tidy_deallocate((__int64)v23);
      if ( v13 )
      {
        std::fstream::fstream(v20, v26);
        std::istream::operator>>((__int64)v20, (__int64)&v18);
        std::fstream::`vbase destructor'((__int64)v20);
      }
      if ( v10 > v18 )
      {
        winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppCompatInfoAsync(
          v14,
          (__int64 *)&v21);
      }
      std::wstring::_Tidy_deallocate((__int64)v26);
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v24);
    }
    std::wstring::_Tidy_deallocate((__int64)v27);
  }
  catch ( ... )
  {
    v15 = (const WCHAR *)&v21;
    if ( si128.m128i_i64[1] > 7uLL )
    {
      v15 = (const WCHAR *)v21;
    }
    v19 = v15;
    v16 = winrt::to_hresult(&v18);
    CAppBackupListenerTelemetry::CompatInfoBackup_Error<unsigned short const (&)[46],winrt::hresult,unsigned short const *>(
      v17,
      v16,
      &v19);
  }
  std::wstring::_Tidy_deallocate((__int64)&v21);
}
