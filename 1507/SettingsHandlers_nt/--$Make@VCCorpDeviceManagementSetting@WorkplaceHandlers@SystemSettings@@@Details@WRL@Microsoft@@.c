/*
 * XREFs of ??$Make@VCCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@@12@XZ @ 0x18016E478
 * Callers:
 *     ?CreateInstance@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18016FD70 (-CreateInstance@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@SAJPEBUSettingDBI.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x18016EF0C (--0CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting>(
        __int64 *a1)
{
  SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting *)operator new(
                                                                            0xE8uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::CCorpDeviceManagementSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
