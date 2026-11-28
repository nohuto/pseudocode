/*
 * XREFs of ??$Make@VFindMyDeviceBooleanSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFindMyDeviceBooleanSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801E9D50
 * Callers:
 *     ?CreateInstance@FindMyDeviceBooleanSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801EA770 (-CreateInstance@FindMyDeviceBooleanSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0FindMyDeviceBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801EA49C (--0FindMyDeviceBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::FindMyDeviceBooleanSetting>(__int64 *a1)
{
  SystemSettings::DataModel::FindMyDeviceBooleanSetting *v2; // rax
  __int64 MyDeviceBooleanSetting; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::FindMyDeviceBooleanSetting *)operator new(
                                                                  0xC0uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    MyDeviceBooleanSetting = SystemSettings::DataModel::FindMyDeviceBooleanSetting::FindMyDeviceBooleanSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = MyDeviceBooleanSetting;
  }
  return a1;
}
