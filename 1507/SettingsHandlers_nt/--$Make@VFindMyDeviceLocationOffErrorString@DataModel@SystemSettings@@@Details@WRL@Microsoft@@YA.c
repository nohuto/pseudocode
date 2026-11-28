/*
 * XREFs of ??$Make@VFindMyDeviceLocationOffErrorString@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFindMyDeviceLocationOffErrorString@DataModel@SystemSettings@@@12@XZ @ 0x1801E9DCC
 * Callers:
 *     ?CreateInstance@FindMyDeviceLocationOffErrorString@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801EA810 (-CreateInstance@FindMyDeviceLocationOffErrorString@DataModel@SystemSettings@@SAJPEBUSettingDBIte.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0FindMyDeviceLocationOffErrorString@DataModel@SystemSettings@@QEAA@XZ @ 0x1801EA4F0 (--0FindMyDeviceLocationOffErrorString@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::FindMyDeviceLocationOffErrorString>(
        __int64 *a1)
{
  SystemSettings::DataModel::FindMyDeviceLocationOffErrorString *v2; // rax
  __int64 MyDeviceLocationOffErrorString; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::FindMyDeviceLocationOffErrorString *)operator new(
                                                                          0xB8uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    MyDeviceLocationOffErrorString = SystemSettings::DataModel::FindMyDeviceLocationOffErrorString::FindMyDeviceLocationOffErrorString(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = MyDeviceLocationOffErrorString;
  }
  return a1;
}
