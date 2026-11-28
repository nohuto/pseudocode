/*
 * XREFs of ?HandleNotification@CSetupFingerprintPassword@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x1801C3BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CSetupFingerprintPassword::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rbx

  if ( a2 == 2 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 192);
    *(_BYTE *)(a1 + 32) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), (const WCHAR *)L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_18026F618);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Description");
  }
}
