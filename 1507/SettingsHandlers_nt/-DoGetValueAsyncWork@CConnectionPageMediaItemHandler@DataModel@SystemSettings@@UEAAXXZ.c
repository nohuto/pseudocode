/*
 * XREFs of ?DoGetValueAsyncWork@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAXXZ @ 0x1800772B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800ACC64 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?Register@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18013B250 (-Register@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataMode.c)
 */

void __fastcall SystemSettings::DataModel::CConnectionPageMediaItemHandler::DoGetValueAsyncWork(RTL_SRWLOCK *this)
{
  unsigned int *Ptr; // rax
  PVOID v3; // rcx

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ProfileHelperNotificationType>::Register(this[25].Ptr);
  Ptr = (unsigned int *)this[8].Ptr;
  v3 = this[25].Ptr;
  BYTE1(this[24].Ptr) = 1;
  if ( (int)SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(v3, Ptr[4], &this[26]) >= 0 )
  {
    BYTE2(this[24].Ptr) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Description");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802D5C40);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)L"IsApplicable");
  }
}
