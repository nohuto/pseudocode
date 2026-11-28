/*
 * XREFs of ??$Make@VBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@@12@XZ @ 0x180141AC0
 * Callers:
 *     ?CreateInstance@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180142C80 (-CreateInstance@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@SAJPEBUSetti.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ @ 0x1801421C8 (--0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery>(
        __int64 *a1)
{
  SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery *)operator new(
                                                                                 0xD8uLL,
                                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::BackgroundSlideshowEnabledOnBattery(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
