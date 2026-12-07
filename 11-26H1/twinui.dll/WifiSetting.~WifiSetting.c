/*
 * XREFs of ??1WifiSetting@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__c_retailDemoHotspot__
 *     _dynamic_atexit_destructor_for__c_retailDemoHotspot___0
 *     _dynamic_atexit_destructor_for__c_retailDemoHotspot___1
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall WifiSetting::~WifiSetting(WifiSetting *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  std::wstring::_Tidy_deallocate((__int64)this);
}
