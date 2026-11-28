/*
 * XREFs of ?_EnsureInitialized@CNarratorDwordRangeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18003403C
 * Callers:
 *     ?GetValue@CNarratorDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x180033130 (-GetValue@CNarratorDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?get_IsEnabled@CNarratorDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180034990 (-get_IsEnabled@CNarratorDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsUpdating@CNarratorDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180034A10 (-get_IsUpdating@CNarratorDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801AD42C (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorDwordRangeSetting::_EnsureInitialized(
        SystemSettings::DataModel::CNarratorDwordRangeSetting *this)
{
  __int64 v2; // rcx

  if ( !*((_BYTE *)this + 220) )
  {
    v2 = *((_QWORD *)this + 8);
    *((_DWORD *)this + 54) = *(_DWORD *)(v2 + 24);
    *((_BYTE *)this + 220) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(*(void **)(v2 + 56));
  }
}
