/*
 * XREFs of ??$Make@VCCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@@12@XZ @ 0x180124F8C
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x1801319BC (-CreateInstance@CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PE.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@QEAA@XZ @ 0x180128314 (--0CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_DefaultMode>(__int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_DefaultMode *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_DefaultMode *)operator new(
                                                                 0x118uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSPinyinIME_DefaultMode::CCHSPinyinIME_DefaultMode(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
