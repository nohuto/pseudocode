/*
 * XREFs of ?IsRestrictedByGroupPolicy@CMachineLockSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801D6E9C
 * Callers:
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D93D8 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18018F854 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?_IsPasswordOnWakeObjectNeeded@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801D98E0 (-_IsPasswordOnWakeObjectNeeded@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CMachineLockSingleton::IsRestrictedByGroupPolicy(
        SystemSettings::DataModel::CMachineLockSingleton *this)
{
  __int64 v1; // rsi
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+34h] [rbp+Ch]

  v4 = HIDWORD(this);
  v3 = 0;
  if ( (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton) >= 0
    && SystemSettings::DataModel::CMachineLockSingleton::_IsPasswordOnWakeObjectNeeded((SystemSettings::DataModel::CMachineLockSingleton *)&SystemSettings::DataModel::g_MachineLockSingleton) )
  {
    v1 = qword_180374EE0;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
    (*(void (__fastcall **)(__int64, HLOCAL, _QWORD, int *))(*(_QWORD *)v1 + 24LL))(v1, SchemeGuid, unk_180374EEA, &v3);
  }
  return v3 != 0;
}
