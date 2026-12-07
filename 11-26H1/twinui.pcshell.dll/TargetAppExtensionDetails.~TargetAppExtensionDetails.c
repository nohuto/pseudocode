/*
 * XREFs of ??1TargetAppExtensionDetails@@QEAA@XZ
 * Callers:
 *     ??1CopilotHotkeyManager@@UEAA@XZ
 *     ?GetTargetAppExtensionDetails@CopilotHotkeyManager@@AEAA?AUTargetAppExtensionDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?OnPenButtonCopilotAction@CopilotHotkeyManager@@QEAAXAEBUPenButtonActionData@@@Z
 *     ?UpdateTargetAppDetailsCacheIfNecessary@CopilotHotkeyManager@@AEAAXXZ
 *     _CopilotHotkeyManager::CopilotHotkeyManager_::_1_::dtor$5
 *     _CopilotHotkeyManager::GetTargetAppExtensionDetails_::_1_::dtor$17
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall TargetAppExtensionDetails::~TargetAppExtensionDetails(TargetAppExtensionDetails *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 264);
  std::wstring::_Tidy_deallocate((__int64)this + 224);
  std::wstring::_Tidy_deallocate((__int64)this + 184);
  std::wstring::_Tidy_deallocate((__int64)this + 144);
  std::wstring::_Tidy_deallocate((__int64)this + 104);
  std::wstring::_Tidy_deallocate((__int64)this + 64);
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  std::wstring::_Tidy_deallocate((__int64)this);
}
