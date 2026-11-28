/*
 * XREFs of ??$Make@VCBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@@12@XZ @ 0x180049CA4
 * Callers:
 *     ?CreateInstance@CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@SAJPEAUHSTRING__@@W4BatteryUsageCategory@23@PEAPEAV123@@Z @ 0x18004E984 (-CreateInstance@CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@SAJPEAUHSTRING__@@.c)
 *     ?CreateInstance@CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18004EBE0 (-CreateInstance@CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@SAJPEBUSettingDBIt.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@QEAA@XZ @ 0x18004B5E8 (--0CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBatterySaverUsageHardwareBreakdown>(
        __int64 *a1)
{
  SystemSettings::DataModel::CBatterySaverUsageHardwareBreakdown *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CBatterySaverUsageHardwareBreakdown *)operator new(
                                                                           0xE8uLL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CBatterySaverUsageHardwareBreakdown::CBatterySaverUsageHardwareBreakdown(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
