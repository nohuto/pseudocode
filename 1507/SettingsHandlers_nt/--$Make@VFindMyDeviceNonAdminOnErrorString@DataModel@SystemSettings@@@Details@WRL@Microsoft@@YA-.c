/*
 * XREFs of ??$Make@VFindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@@12@XZ @ 0x1801E9F40
 * Callers:
 *     ?CreateInstance@FindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801EA9F0 (-CreateInstance@FindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@SAJPEBUSettingDBItem.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0FindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@QEAA@XZ @ 0x1801EA5C8 (--0FindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::FindMyDeviceNonAdminOnErrorString>(
        __int64 *a1)
{
  SystemSettings::DataModel::FindMyDeviceNonAdminOnErrorString *v2; // rax
  __int64 MyDeviceNonAdminOnErrorString; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::FindMyDeviceNonAdminOnErrorString *)operator new(
                                                                         0xB8uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    MyDeviceNonAdminOnErrorString = SystemSettings::DataModel::FindMyDeviceNonAdminOnErrorString::FindMyDeviceNonAdminOnErrorString(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = MyDeviceNonAdminOnErrorString;
  }
  return a1;
}
