/*
 * XREFs of ?HandleNotification@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAXW4FlightingSettingsLoadState@23@@Z @ 0x1801A1030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CFlightsMusProgressRing::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_1802FBB80);
}
