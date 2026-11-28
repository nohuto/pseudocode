/*
 * XREFs of ??_ECAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800428D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x180042850 (--1CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAutoplayDeviceHandler *__fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::`vector deleting destructor'(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        char a2)
{
  SystemSettings::DataModel::CAutoplayDeviceHandler::~CAutoplayDeviceHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
