/*
 * XREFs of ??$Make@VCorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@@12@XZ @ 0x18016E6DC
 * Callers:
 *     ?CreateInstance@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180170040 (-CreateInstance@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAJPEBUSettingDBItem@Dat.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x18016F11C (--0CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog>(
        __int64 *a1)
{
  SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)operator new(
                                                                     0x208uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::CorpDeviceEmailDialog(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
