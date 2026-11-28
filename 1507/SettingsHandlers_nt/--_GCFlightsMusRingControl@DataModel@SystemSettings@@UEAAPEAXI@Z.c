/*
 * XREFs of ??_GCFlightsMusRingControl@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A2990
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFlightsMusRingControl@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A2878 (--1CFlightsMusRingControl@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CFlightsMusRingControl *__fastcall SystemSettings::DataModel::CFlightsMusRingControl::`scalar deleting destructor'(
        SystemSettings::DataModel::CFlightsMusRingControl *this,
        char a2)
{
  SystemSettings::DataModel::CFlightsMusRingControl::~CFlightsMusRingControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
