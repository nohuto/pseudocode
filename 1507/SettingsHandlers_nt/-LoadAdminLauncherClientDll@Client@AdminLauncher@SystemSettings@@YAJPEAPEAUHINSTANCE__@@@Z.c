/*
 * XREFs of ?LoadAdminLauncherClientDll@Client@AdminLauncher@SystemSettings@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x180040FE8
 * Callers:
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180040D80 (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x1800414F8 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 */

signed int __fastcall SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll(
        SystemSettings::AdminLauncher::Client *this,
        HINSTANCE *a2)
{
  __int64 v2; // rax
  signed int result; // eax
  int v5; // eax
  int v6; // ebx
  HMODULE LibraryW; // rax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v2 = `SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll'::`2'::dllHandle;
  *(_QWORD *)this = `SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll'::`2'::dllHandle;
  if ( v2 )
    return 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) - 1 <= 0x103 )
  {
    v5 = StringCbCatW((unsigned __int16 *)Buffer, 0x208uLL, L"\\AdminLauncherClient.dll");
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        41LL,
        (__int64)"Shell\\SystemSettingsThreshold\\AdminLauncher\\inc\\AdminLauncherClient.h",
        (const char *)(unsigned int)v5);
      return v6;
    }
    LibraryW = LoadLibraryW(Buffer);
    `SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll'::`2'::dllHandle = (__int64)LibraryW;
    if ( LibraryW )
    {
      *(_QWORD *)this = LibraryW;
      return 0;
    }
  }
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
