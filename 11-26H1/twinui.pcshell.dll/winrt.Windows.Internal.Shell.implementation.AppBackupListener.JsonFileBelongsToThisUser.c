/*
 * XREFs of ?JsonFileBelongsToThisUser@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA_NPEBG@Z
 * Callers:
 *     ?CompatFolderChangeCallback@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBW4FolderChangeEvent@wil@@PEBG@Z
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetCompatJsonFileNameForThisUser@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 */

bool __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::JsonFileBelongsToThisUser(
        winrt::Windows::Internal::Shell::implementation::AppBackupListener *this,
        const unsigned __int16 *a2)
{
  const WCHAR *CompatJsonFileNameForThisUser; // rax
  bool v4; // bl
  _QWORD v6[4]; // [rsp+30h] [rbp-38h] BYREF

  CompatJsonFileNameForThisUser = (const WCHAR *)winrt::Windows::Internal::Shell::implementation::AppBackupListener::GetCompatJsonFileNameForThisUser(
                                                   (__int64)this,
                                                   v6);
  if ( *((_QWORD *)CompatJsonFileNameForThisUser + 3) > 7uLL )
  {
    CompatJsonFileNameForThisUser = *(const WCHAR **)CompatJsonFileNameForThisUser;
  }
  v4 = CompareStringOrdinal(CompatJsonFileNameForThisUser, -1, a2, -1, 1) == 2;
  std::wstring::_Tidy_deallocate((__int64)v6);
  return v4;
}
