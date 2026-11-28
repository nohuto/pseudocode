/*
 * XREFs of ?HandleNotification@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z @ 0x180172690
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  if ( (_DWORD)a2 == 4 )
  {
    *(_BYTE *)(a1 + 116) = BYTE4(a2) == 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), (const WCHAR *)&stru_1802F6528);
  }
}
