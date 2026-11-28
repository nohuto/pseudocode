/*
 * XREFs of ??_GCDisplayAutoBrightness@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B9240
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayAutoBrightness@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B7E54 (--1CDisplayAutoBrightness@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDisplayAutoBrightness *__fastcall SystemSettings::DataModel::CDisplayAutoBrightness::`scalar deleting destructor'(
        SystemSettings::DataModel::CDisplayAutoBrightness *this,
        char a2)
{
  SystemSettings::DataModel::CDisplayAutoBrightness::~CDisplayAutoBrightness(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
