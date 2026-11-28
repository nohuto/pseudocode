/*
 * XREFs of ??_GWiFiSenseSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800896A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801E30C4 (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::WiFiSenseSingleton *__fastcall SystemSettings::DataModel::WiFiSenseSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::WiFiSenseSingleton *this,
        char a2)
{
  __int64 v4; // rsi

  v4 = *((_QWORD *)this + 21);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 16LL))(*((_QWORD *)this + 21));
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
