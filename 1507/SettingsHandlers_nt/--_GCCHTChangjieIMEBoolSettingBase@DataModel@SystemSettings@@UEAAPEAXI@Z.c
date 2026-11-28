/*
 * XREFs of ??_GCCHTChangjieIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180130EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTChangjieIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x18012CC18 (--1CCHTChangjieIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTChangjieIMEBoolSettingBase *__fastcall SystemSettings::DataModel::CCHTChangjieIMEBoolSettingBase::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHTChangjieIMEBoolSettingBase *this,
        char a2)
{
  SystemSettings::DataModel::CCHTChangjieIMEBoolSettingBase::~CCHTChangjieIMEBoolSettingBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
