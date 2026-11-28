/*
 * XREFs of ?HandleNotification@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x18013D3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ResultFromException@V_lambda_17e859608aaaba9a5ccc550d32ddfff2_@@@wil@@YAJ$$QEAV_lambda_17e859608aaaba9a5ccc550d32ddfff2_@@@Z @ 0x18013CA00 (--$ResultFromException@V_lambda_17e859608aaaba9a5ccc550d32ddfff2_@@@wil@@YAJ$$QEAV_lambda_17e859.c)
 */

void **__fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::HandleNotification(RTL_SRWLOCK *a1)
{
  int v2; // eax
  const WCHAR **v3; // rbx
  void **result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  v2 = wil::ResultFromException<_lambda_17e859608aaaba9a5ccc550d32ddfff2_>((SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler **)&v6);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagefeaturesondemandinstallhandler.cpp",
      (const char *)(unsigned int)v2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(a1 + 4, (const WCHAR *)L"IsApplicable");
  v3 = (const WCHAR **)&off_1802BD8C0;
  do
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(a1 + 4, *v3);
    result = &LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsInstallationRequest::`vftable';
    v3 += 2;
  }
  while ( v3 != (const WCHAR **)&LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsInstallationRequest::`vftable' );
  return result;
}
