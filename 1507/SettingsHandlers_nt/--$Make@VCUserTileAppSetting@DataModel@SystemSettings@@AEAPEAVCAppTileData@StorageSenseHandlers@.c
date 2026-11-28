/*
 * XREFs of ??$Make@VCUserTileAppSetting@DataModel@SystemSettings@@AEAPEAVCAppTileData@StorageSenseHandlers@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUserTileAppSetting@DataModel@SystemSettings@@@12@AEAPEAVCAppTileData@StorageSenseHandlers@SystemSettings@@@Z @ 0x1801AFAA4
 * Callers:
 *     ?HandleNotification@CUserTileAppList@DataModel@SystemSettings@@UEAAXPEAUAppEnumNotification@StorageSenseHandlers@3@@Z @ 0x1801B3180 (-HandleNotification@CUserTileAppList@DataModel@SystemSettings@@UEAAXPEAUAppEnumNotification@Stor.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CUserTileAppSetting@DataModel@SystemSettings@@QEAA@PEAVCAppTileData@StorageSenseHandlers@2@@Z @ 0x1801B0A80 (--0CUserTileAppSetting@DataModel@SystemSettings@@QEAA@PEAVCAppTileData@StorageSenseHandlers@2@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CUserTileAppSetting,SystemSettings::StorageSenseHandlers::CAppTileData * &>(
        __int64 *a1,
        struct SystemSettings::StorageSenseHandlers::CAppTileData **a2)
{
  SystemSettings::DataModel::CUserTileAppSetting *v4; // rax
  __int64 v5; // rbp

  *a1 = 0LL;
  v4 = (SystemSettings::DataModel::CUserTileAppSetting *)operator new(
                                                           0xC8uLL,
                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = SystemSettings::DataModel::CUserTileAppSetting::CUserTileAppSetting(v4, *a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
