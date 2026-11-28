/*
 * XREFs of ??_GCSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18001EB40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x18001E308 (--1CSettingBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSettingBase *__fastcall SystemSettings::DataModel::CSettingBase::`scalar deleting destructor'(
        SystemSettings::DataModel::CSettingBase *this,
        char a2)
{
  SystemSettings::DataModel::CSettingBase::~CSettingBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
