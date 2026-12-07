/*
 * XREFs of ??1STARTUPAPPINFO@@QEAA@XZ
 * Callers:
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USTARTUPAPPINFO@@@std@@QEAA@XZ
 *     ?CheckForNewStartupAppAdded@StartupRegKeyNotification@@UEAAX_N@Z
 *     ?UpdateNotificationMap@StartupAppMonitor@@SAJUSTARTUPAPPINFO@@@Z
 *     _StartupAppMonitor::StartupToastNotifier_::_1_::dtor$6
 *     _StartupAppMonitor::UpdateNotificationMap_::_1_::dtor$0
 *     _StartupFolderNotification::CheckForNewStartupAppAdded_::_1_::dtor$18
 *     _StartupRegKeyNotification::CheckForNewStartupAppAdded_::_1_::dtor$10
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall STARTUPAPPINFO::~STARTUPAPPINFO(STARTUPAPPINFO *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 152);
  std::wstring::_Tidy_deallocate((__int64)this + 104);
  std::wstring::_Tidy_deallocate((__int64)this + 72);
  std::wstring::_Tidy_deallocate((__int64)this + 40);
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
