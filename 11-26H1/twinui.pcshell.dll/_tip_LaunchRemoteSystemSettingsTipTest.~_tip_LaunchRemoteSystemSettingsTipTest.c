/*
 * XREFs of ??1_tip_LaunchRemoteSystemSettingsTipTest@@QEAA@XZ
 * Callers:
 *     ??1?$merged_data@U_tip_LaunchRemoteSystemSettingsTipTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_RecoverRemoteSessionTipTest@@U1@@details@tip2@@QEAA@XZ
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall _tip_LaunchRemoteSystemSettingsTipTest::~_tip_LaunchRemoteSystemSettingsTipTest(
        _tip_LaunchRemoteSystemSettingsTipTest *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 48);
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
