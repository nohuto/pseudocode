/*
 * XREFs of ??1CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000C404
 * Callers:
 *     ??__Finstance@?1??GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ@YAXXZ @ 0x1800173D0 (--__Finstance@-1--GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV12.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CFlightingSettingsLoadSingleton::~CFlightingSettingsLoadSingleton(
        SystemSettings::DataModel::CFlightingSettingsLoadSingleton *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CFlightingSettingsLoadSingleton::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::~CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>(this);
}
