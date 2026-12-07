/*
 * XREFs of ??1_tip_RemoteSessionOnStateChangedTipTest@@QEAA@XZ
 * Callers:
 *     ??1?$merged_data@U_tip_RemoteSessionOnStateChangedTipTest@@U1@@details@tip2@@QEAA@XZ
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall _tip_RemoteSessionOnStateChangedTipTest::~_tip_RemoteSessionOnStateChangedTipTest(
        _tip_RemoteSessionOnStateChangedTipTest *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 96);
  std::wstring::_Tidy_deallocate((__int64)this + 48);
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
