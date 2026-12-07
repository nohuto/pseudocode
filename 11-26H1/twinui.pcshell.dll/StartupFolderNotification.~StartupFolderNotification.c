/*
 * XREFs of ??1StartupFolderNotification@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VStartupFolderNotification@@@std@@EEAAXXZ
 * Callees:
 *     ??1StartupNotification@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall StartupFolderNotification::~StartupFolderNotification(HKEY *this)
{
  std::wstring::_Tidy_deallocate((__int64)(this + 8));
  StartupNotification::~StartupNotification(this);
}
