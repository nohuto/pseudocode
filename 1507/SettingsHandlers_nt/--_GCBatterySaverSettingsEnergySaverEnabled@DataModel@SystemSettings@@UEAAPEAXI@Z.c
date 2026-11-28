/*
 * XREFs of ??_GCBatterySaverSettingsEnergySaverEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C3C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverSettingsEnergySaverEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BB78 (--1CBatterySaverSettingsEnergySaverEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverSettingsEnergySaverEnabled *__fastcall SystemSettings::DataModel::CBatterySaverSettingsEnergySaverEnabled::`scalar deleting destructor'(
        SystemSettings::DataModel::CBatterySaverSettingsEnergySaverEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverSettingsEnergySaverEnabled::~CBatterySaverSettingsEnergySaverEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
