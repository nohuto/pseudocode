/*
 * XREFs of ??$Make@VCBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@@12@XZ @ 0x180049E8C
 * Callers:
 *     ?CreateInstance@CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@SAJPEAUHSTRING__@@W4BatteryUsageCategory@23@PEAPEAV123@@Z @ 0x18004F1A0 (-CreateInstance@CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@SAJPEAUHSTRING__@.c)
 *     ?CreateInstance@CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18004F3F0 (-CreateInstance@CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@SAJPEBUSettingDBI.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@QEAA@XZ @ 0x18004B720 (--0CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBatterySaverUsageProcessProgressBar>(
        __int64 *a1)
{
  SystemSettings::DataModel::CBatterySaverUsageProcessProgressBar *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CBatterySaverUsageProcessProgressBar *)operator new(
                                                                            0xE8uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CBatterySaverUsageProcessProgressBar::CBatterySaverUsageProcessProgressBar(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
