/*
 * XREFs of ??1WifiSetting@@QEAA@XZ @ 0x18031BA64
 * Callers:
 *     _dynamic_atexit_destructor_for__c_retailDemoHotspot__ @ 0x1803CB650 (_dynamic_atexit_destructor_for__c_retailDemoHotspot__.c)
 *     _dynamic_atexit_destructor_for__c_retailDemoHotspot___0 @ 0x1803CB670 (_dynamic_atexit_destructor_for__c_retailDemoHotspot___0.c)
 *     _dynamic_atexit_destructor_for__c_retailDemoHotspot___1 @ 0x1803CB690 (_dynamic_atexit_destructor_for__c_retailDemoHotspot___1.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x1801DD5D0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall WifiSetting::~WifiSetting(WifiSetting *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  std::wstring::_Tidy_deallocate((__int64)this);
}
