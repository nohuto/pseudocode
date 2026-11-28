/*
 * XREFs of ?get_IsEnabled@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EB7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800EB188 (-GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?Initialize@CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800EB338 (-Initialize@CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeSetAutoSetting::get_IsEnabled(
        SystemSettings::DataModel::CTimeSetAutoSetting *this,
        bool *a2)
{
  __int64 v4; // rax
  char v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( SystemSettings::DataModel::CTimeSetAutoSetting::Initialize(this) )
  {
    v4 = *(_QWORD *)this;
    v6 = 0;
    (*(void (__fastcall **)(SystemSettings::DataModel::CTimeSetAutoSetting *, char *))(v4 + 96))(this, &v6);
    if ( !v6 )
      *a2 = *((_BYTE *)SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent() + 209) == 0;
  }
  return 0LL;
}
