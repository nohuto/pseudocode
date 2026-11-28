/*
 * XREFs of ??$Make@VCBatterySaverSettingAddBackgourndAppButton@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverSettingAddBackgourndAppButton@DataModel@SystemSettings@@@12@XZ @ 0x180049768
 * Callers:
 *     ?CreateInstance@CBatterySaverSettingAddBackgourndAppButton@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18004E5E0 (-CreateInstance@CBatterySaverSettingAddBackgourndAppButton@DataModel@SystemSettings@@SAJPEBUSett.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CBatterySaverSettingAddBackgourndAppButton@DataModel@SystemSettings@@QEAA@XZ @ 0x18004B1F8 (--0CBatterySaverSettingAddBackgourndAppButton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBatterySaverSettingAddBackgourndAppButton>(
        __int64 *a1)
{
  SystemSettings::DataModel::CBatterySaverSettingAddBackgourndAppButton *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CBatterySaverSettingAddBackgourndAppButton *)operator new(
                                                                                  0xC8uLL,
                                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CBatterySaverSettingAddBackgourndAppButton::CBatterySaverSettingAddBackgourndAppButton(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
