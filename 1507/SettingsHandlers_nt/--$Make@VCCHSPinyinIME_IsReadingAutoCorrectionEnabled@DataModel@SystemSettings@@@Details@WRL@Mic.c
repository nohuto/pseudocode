/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180125638
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180132230 (-CreateInstance@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@SAJPEBGPE.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128740 (--0CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled *v2; // rax
  __int64 IsReadingAutoCorrectionEnabled; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled *)operator new(
                                                                                    0xE8uLL,
                                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsReadingAutoCorrectionEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled::CCHSPinyinIME_IsReadingAutoCorrectionEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsReadingAutoCorrectionEnabled;
  }
  return a1;
}
