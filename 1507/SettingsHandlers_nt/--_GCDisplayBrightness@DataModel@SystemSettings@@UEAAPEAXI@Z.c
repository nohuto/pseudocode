/*
 * XREFs of ??_GCDisplayBrightness@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B9280
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayBrightness@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B7EEC (--1CDisplayBrightness@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDisplayBrightness *__fastcall SystemSettings::DataModel::CDisplayBrightness::`scalar deleting destructor'(
        SystemSettings::DataModel::CDisplayBrightness *this,
        char a2)
{
  SystemSettings::DataModel::CDisplayBrightness::~CDisplayBrightness(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
