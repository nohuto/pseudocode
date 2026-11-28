/*
 * XREFs of ??$Make@VColorSetting_EnableTransparency@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_EnableTransparency@Personalization@SystemSettings@@@12@XZ @ 0x18014EDA4
 * Callers:
 *     ?CreateInstance@ColorSetting_EnableTransparency@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18014FBD0 (-CreateInstance@ColorSetting_EnableTransparency@Personalization@SystemSettings@@SAJPEBUSettingDB.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ColorSetting_EnableTransparency@Personalization@SystemSettings@@QEAA@XZ @ 0x18014F340 (--0ColorSetting_EnableTransparency@Personalization@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::ColorSetting_EnableTransparency>(
        __int64 *a1)
{
  SystemSettings::Personalization::ColorSetting_EnableTransparency *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::ColorSetting_EnableTransparency *)operator new(
                                                                             0xC8uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::ColorSetting_EnableTransparency::ColorSetting_EnableTransparency(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
