/*
 * XREFs of ??_ECDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180066BB0
 * Callers:
 *     ??_ECDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@WNI@EAAPEAXI@Z @ 0x180013570 (--_ECDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@WNI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180066B10 (--1-$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UE.c)
 *     ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A7D88 (--1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *__fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *this,
        char a2)
{
  SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase((SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *)((char *)this + 216));
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
