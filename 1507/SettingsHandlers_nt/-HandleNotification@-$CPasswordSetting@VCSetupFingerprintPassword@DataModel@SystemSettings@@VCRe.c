/*
 * XREFs of ?HandleNotification@?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x1801C3830
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CPasswordSetting<SystemSettings::DataModel::CSetupFingerprintPassword,SystemSettings::DataModel::CRemoveFingerprintPassword>::HandleNotification(
        __int64 a1,
        int a2)
{
  if ( a2 )
  {
    if ( a2 != 1 )
      return;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 192) + 168LL))(a1 - 192, 0LL);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), (const WCHAR *)L"IsApplicable");
}
