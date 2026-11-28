/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180139C60
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled::HandleNotification(
        __int64 a1,
        _DWORD *a2)
{
  if ( *a2 == 7 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), (const WCHAR *)&stru_18026F618);
  if ( *a2 == 8 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 184), (const WCHAR *)L"IsApplicable");
  }
}
