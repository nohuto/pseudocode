/*
 * XREFs of ??$Make@VCCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@@12@XZ @ 0x180125268
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180131F50 (-CreateInstance@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@2.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@QEAA@XZ @ 0x180128514 (--0CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin>(__int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin *)operator new(
                                                                 0xF0uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin::CCHSPinyinIME_FuzzyPinyin(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
