/*
 * XREFs of ??_ECDisplayPageStatusHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B9470
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayPageStatusHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B853C (--1CDisplayPageStatusHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDisplayPageStatusHandler *__fastcall SystemSettings::DataModel::CDisplayPageStatusHandler::`vector deleting destructor'(
        SystemSettings::DataModel::CDisplayPageStatusHandler *this,
        char a2)
{
  SystemSettings::DataModel::CDisplayPageStatusHandler::~CDisplayPageStatusHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
