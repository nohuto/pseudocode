/*
 * XREFs of ??$Make@VCBatterySaverUsageAppList@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverUsageAppList@DataModel@SystemSettings@@@12@XZ @ 0x180049ABC
 * Callers:
 *     ?CreateInstance@CBatterySaverUsageAppList@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18004E7F0 (-CreateInstance@CBatterySaverUsageAppList@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAP.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CBatterySaverUsageAppList@DataModel@SystemSettings@@QEAA@XZ @ 0x18004B440 (--0CBatterySaverUsageAppList@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBatterySaverUsageAppList>(__int64 *a1)
{
  SystemSettings::DataModel::CBatterySaverUsageAppList *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CBatterySaverUsageAppList *)operator new(
                                                                 0xF0uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CBatterySaverUsageAppList::CBatterySaverUsageAppList(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
