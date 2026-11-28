/*
 * XREFs of ?NotifyBusyState@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAX_N@Z @ 0x180174554
 * Callers:
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x180170A78 (-DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 *     ?SyncManagement@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x180173350 (-SyncManagement@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@Z @ 0x1801742FC (--$_Notify@V_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@-$CSingletonHelper@UCorpDeviceNotificati.c)
 */

void __fastcall SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyBusyState(
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *this,
        unsigned __int8 a2)
{
  int v2; // [rsp+40h] [rbp+18h] BYREF
  int v3; // [rsp+44h] [rbp+1Ch]
  int *v4; // [rsp+48h] [rbp+20h] BYREF

  v3 = a2;
  v4 = &v2;
  v2 = 4;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_4db47bc4c69a1c49130deff8029c98d1_>(
    (__int64)this,
    (_QWORD **)&v4);
}
