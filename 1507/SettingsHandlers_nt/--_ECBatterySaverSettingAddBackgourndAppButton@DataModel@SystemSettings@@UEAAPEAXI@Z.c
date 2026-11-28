/*
 * XREFs of ??_ECBatterySaverSettingAddBackgourndAppButton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C340
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverSettingAddBackgourndAppButton@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BAA4 (--1CBatterySaverSettingAddBackgourndAppButton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverSettingAddBackgourndAppButton *__fastcall SystemSettings::DataModel::CBatterySaverSettingAddBackgourndAppButton::`vector deleting destructor'(
        SystemSettings::DataModel::CBatterySaverSettingAddBackgourndAppButton *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverSettingAddBackgourndAppButton::~CBatterySaverSettingAddBackgourndAppButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
