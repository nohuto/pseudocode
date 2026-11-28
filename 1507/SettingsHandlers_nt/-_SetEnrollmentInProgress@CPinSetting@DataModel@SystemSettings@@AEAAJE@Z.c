/*
 * XREFs of ?_SetEnrollmentInProgress@CPinSetting@DataModel@SystemSettings@@AEAAJE@Z @ 0x1801D1788
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_1844c630233065c863c293e5bdcd4c9c_@@@details@wil@@QEAA@XZ @ 0x1801BC238 (--1-$ScopeExitFn@V_lambda_1844c630233065c863c293e5bdcd4c9c_@@@details@wil@@QEAA@XZ.c)
 *     ?Invoke@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C5760 (-Invoke@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPinSetting::_SetEnrollmentInProgress(
        SystemSettings::DataModel::CPinSetting *this,
        char a2)
{
  if ( a2 != *((_BYTE *)this + 294) )
  {
    *((_BYTE *)this + 294) = a2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F61A0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18026F618);
  }
  return 0LL;
}
