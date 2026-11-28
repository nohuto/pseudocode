/*
 * XREFs of ?CreateInstance@CBatterySaverSettingAddBackgourndAppButton@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18004E5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VCBatterySaverSettingAddBackgourndAppButton@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverSettingAddBackgourndAppButton@DataModel@SystemSettings@@@12@XZ @ 0x180049768 (--$Make@VCBatterySaverSettingAddBackgourndAppButton@DataModel@SystemSettings@@@Details@WRL@Micro.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverSettingAddBackgourndAppButton::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  _QWORD *v5; // rbx
  _QWORD *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBatterySaverSettingAddBackgourndAppButton>((__int64 *)&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
      v7[8] = *((_QWORD *)a1 + 5);
    v5[9] = a1;
    v4 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct SystemSettings::DataModel::ISettingItem **))*v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  return v4;
}
