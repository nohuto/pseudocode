/*
 * XREFs of ??_GCFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180030620
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18000AD6C (--1-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 */

SystemSettings::DataModel::CFilterKeyboardSettingHelper *__fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::`scalar deleting destructor'(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::~CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
