/*
 * XREFs of ??$Make@VBackgroundHistory@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundHistory@Personalization@SystemSettings@@@12@XZ @ 0x18014ADB4
 * Callers:
 *     ?CreateInstance@BackgroundHistory@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18014B1A0 (-CreateInstance@BackgroundHistory@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ @ 0x18014AF08 (--0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::BackgroundHistory>(__int64 *a1)
{
  SystemSettings::Personalization::BackgroundHistory *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::BackgroundHistory *)operator new(
                                                               0x188uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::BackgroundHistory::BackgroundHistory(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
