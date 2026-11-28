/*
 * XREFs of ??1CExtendedChangeNotificationSingleton@@UEAA@XZ @ 0x180009DD4
 * Callers:
 *     _dynamic_atexit_destructor_for__g_ExtendedChangeNotificationSingleton__ @ 0x1800174B0 (_dynamic_atexit_destructor_for__g_ExtendedChangeNotificationSingleton__.c)
 *     ??_ECExtendedChangeNotificationSingleton@@UEAAPEAXI@Z @ 0x1801DA4E0 (--_ECExtendedChangeNotificationSingleton@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CExtendedChangeNotificationSingleton::~CExtendedChangeNotificationSingleton(__int64 this)
{
  *(_QWORD *)this = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  *(_QWORD *)(this + 168) = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::~CSingletonHelper<unsigned long>(this);
}
