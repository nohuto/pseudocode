/*
 * XREFs of ?get_IsEnabled@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180026980
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::get_IsEnabled(
        SystemSettings::DataModel::CSettingBase *this,
        bool *a2)
{
  __int64 v2; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 1;
  v2 = *(_QWORD *)this;
  v5 = 0;
  if ( (*(int (__fastcall **)(SystemSettings::DataModel::CSettingBase *, char *))(v2 + 64))(this, &v5) >= 0 )
    *a2 = v5 == 0;
  return 0LL;
}
