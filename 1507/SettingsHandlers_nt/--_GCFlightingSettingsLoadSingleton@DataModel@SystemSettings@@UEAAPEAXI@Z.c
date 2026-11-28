/*
 * XREFs of ??_GCFlightingSettingsLoadSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18019C920
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801997D4 (--1-$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings@@@Data.c)
 */

SystemSettings::DataModel::CFlightingSettingsLoadSingleton *__fastcall SystemSettings::DataModel::CFlightingSettingsLoadSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CFlightingSettingsLoadSingleton *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CFlightingSettingsLoadSingleton::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::~CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
