/*
 * XREFs of ??$Make@VCBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@@12@XZ @ 0x1800497E4
 * Callers:
 *     ?CreateInstance@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18004E680 (-CreateInstance@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@SAJPEBUSettingDB.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@QEAA@XZ @ 0x18004B248 (--0CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList>(
        __int64 *a1)
{
  SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList *)operator new(
                                                                             0xF0uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList::CBatterySaverSettingBackgourndAppList(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
