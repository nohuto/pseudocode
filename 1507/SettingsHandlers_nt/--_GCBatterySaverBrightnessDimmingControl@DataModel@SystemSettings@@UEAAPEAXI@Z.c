/*
 * XREFs of ??_GCBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BA34 (--1CBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverBrightnessDimmingControl *__fastcall SystemSettings::DataModel::CBatterySaverBrightnessDimmingControl::`scalar deleting destructor'(
        SystemSettings::DataModel::CBatterySaverBrightnessDimmingControl *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverBrightnessDimmingControl::~CBatterySaverBrightnessDimmingControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
