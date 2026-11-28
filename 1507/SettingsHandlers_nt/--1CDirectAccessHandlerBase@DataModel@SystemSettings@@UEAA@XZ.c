/*
 * XREFs of ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A7D88
 * Callers:
 *     ??_ECDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180066BB0 (--_ECDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180067370 (--_ECDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECDirectAccessMultisiteStatus@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800673E0 (--_ECDirectAccessMultisiteStatus@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CDirectAccessMultisiteStatus::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x18006743A (_SystemSettings--DataModel--CDirectAccessMultisiteStatus--_scalar_deleting_destruct_ea_18006743A.c)
 *     ??_GCDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180067460 (--_GCDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180076750 (--_GCDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECDirectAccessHandlerBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A7DC0 (--_ECDirectAccessHandlerBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18002F82C (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase(
        SystemSettings::DataModel::CDirectAccessHandlerBase *this)
{
  bool v1; // zf

  v1 = *((_BYTE *)this + 32) == 0;
  *(_QWORD *)this = &SystemSettings::DataModel::CDirectAccessHandlerBase::`vftable';
  if ( !v1 )
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::Unregister(
      (__int64)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
      (RTL_SRWLOCK *)this);
}
