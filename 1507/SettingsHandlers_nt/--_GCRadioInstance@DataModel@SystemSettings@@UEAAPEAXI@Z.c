/*
 * XREFs of ??_GCRadioInstance@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18018F190
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRadioInstance@DataModel@SystemSettings@@UEAA@XZ @ 0x18018EE10 (--1CRadioInstance@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRadioInstance *__fastcall SystemSettings::DataModel::CRadioInstance::`scalar deleting destructor'(
        SystemSettings::DataModel::CRadioInstance *this,
        char a2)
{
  SystemSettings::DataModel::CRadioInstance::~CRadioInstance(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
