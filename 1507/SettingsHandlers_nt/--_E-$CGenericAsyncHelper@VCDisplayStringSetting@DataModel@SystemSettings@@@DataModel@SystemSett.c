/*
 * XREFs of ??_E?$CGenericAsyncHelper@VCDisplayStringSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18019FF30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCDisplayStringSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18019FB7C (--1-$CGenericAsyncHelper@VCDisplayStringSetting@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

SystemSettings::DataModel::CDataSetting *__fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDisplayStringSetting>::`vector deleting destructor'(
        SystemSettings::DataModel::CDataSetting *a1,
        char a2)
{
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDisplayStringSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CDisplayStringSetting>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
