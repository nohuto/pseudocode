/*
 * XREFs of ??_E?$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E5CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E5B0C (--1-$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ.c)
 */

_QWORD *__fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CDayOfWeek>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CDayOfWeek>::~CAsyncListSetting<SystemSettings::DataModel::CDayOfWeek>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
