/*
 * XREFs of ??_ELockScreenSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180169A20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXXZ @ 0x180153E98 (-_Tidy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801E30C4 (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 */

SystemSettings::Personalization::LockScreenSingleton *__fastcall SystemSettings::Personalization::LockScreenSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenSingleton *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)this + 248);
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)this + 224);
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)this + 200);
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy((__int64)this + 176);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
