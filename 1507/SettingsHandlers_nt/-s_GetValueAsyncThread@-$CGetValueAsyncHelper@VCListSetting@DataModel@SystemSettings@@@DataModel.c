/*
 * XREFs of ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x180034A70
 * Callers:
 *     <none>
 * Callees:
 *     ?DoAsyncWorkInternal@?$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@PEAG@Z @ 0x180032DC8 (-DoAsyncWorkInternal@-$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@S.c)
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x180038D08 (--_GASYNC_PARAMS@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>::s_GetValueAsyncThread(
        __int64 a1)
{
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>::DoAsyncWorkInternal(
    *(_QWORD *)a1,
    *(RTL_SRWLOCK **)(a1 + 8),
    *(const WCHAR **)(a1 + 16));
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::ASYNC_PARAMS::`scalar deleting destructor'(a1);
  return 0LL;
}
