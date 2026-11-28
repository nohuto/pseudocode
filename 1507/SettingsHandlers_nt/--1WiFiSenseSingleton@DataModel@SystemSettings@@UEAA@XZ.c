/*
 * XREFs of ??1WiFiSenseSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000A96C
 * Callers:
 *     _dynamic_atexit_destructor_for__SystemSettings::DataModel::WiFiSenseSingleton::s_SingletonInstance__ @ 0x180016D90 (_dynamic_atexit_destructor_for__SystemSettings--DataModel--WiFiSenseSingleton--s_SingletonInstan.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::WiFiSenseSingleton::~WiFiSenseSingleton(
        SystemSettings::DataModel::WiFiSenseSingleton *this)
{
  __int64 v1; // rsi

  v1 = *((_QWORD *)this + 21);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 16LL))(*((_QWORD *)this + 21));
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
