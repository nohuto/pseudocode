/*
 * XREFs of ??$Make@VFindMyDeviceNonAdminOffErrorString@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFindMyDeviceNonAdminOffErrorString@DataModel@SystemSettings@@@12@XZ @ 0x1801E9EC4
 * Callers:
 *     ?CreateInstance@FindMyDeviceNonAdminOffErrorString@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801EA950 (-CreateInstance@FindMyDeviceNonAdminOffErrorString@DataModel@SystemSettings@@SAJPEBUSettingDBIte.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0FindMyDeviceNonAdminOffErrorString@DataModel@SystemSettings@@QEAA@XZ @ 0x1801EA580 (--0FindMyDeviceNonAdminOffErrorString@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::FindMyDeviceNonAdminOffErrorString>(
        __int64 *a1)
{
  SystemSettings::DataModel::FindMyDeviceNonAdminOffErrorString *v2; // rax
  __int64 MyDeviceNonAdminOffErrorString; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::FindMyDeviceNonAdminOffErrorString *)operator new(
                                                                          0xB8uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    MyDeviceNonAdminOffErrorString = SystemSettings::DataModel::FindMyDeviceNonAdminOffErrorString::FindMyDeviceNonAdminOffErrorString(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = MyDeviceNonAdminOffErrorString;
  }
  return a1;
}
