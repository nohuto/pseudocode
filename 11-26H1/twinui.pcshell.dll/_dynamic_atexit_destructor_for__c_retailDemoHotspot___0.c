/*
 * XREFs of _dynamic_atexit_destructor_for__c_retailDemoHotspot___0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?on_result@?$merged_data@U_tip_LaunchRemoteSystemSettingsTipTest@@U1@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z
 */

void dynamic_atexit_destructor_for__c_retailDemoHotspot___0()
{
  __int64 v0; // rdx
  __int64 v1; // rdx

  std::wstring::_Tidy_deallocate((__int64)&xmmword_18092E370);
  tip2::details::merged_data<_tip_LaunchRemoteSystemSettingsTipTest,_tip_LaunchRemoteSystemSettingsTipTest>::on_result(
    (__int64)&xmmword_18092E370,
    v0);
  std::wstring::_Tidy_deallocate((__int64)&unk_18092E350);
  tip2::details::merged_data<_tip_LaunchRemoteSystemSettingsTipTest,_tip_LaunchRemoteSystemSettingsTipTest>::on_result(
    (__int64)&unk_18092E350,
    v1);
}
