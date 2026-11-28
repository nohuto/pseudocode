/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18012572C
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801322E8 (-CreateInstance@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISet.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128798 (--0CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled *v2; // rax
  __int64 IsSelfLearningEnabled; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled *)operator new(
                                                                           0xE8uLL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsSelfLearningEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled::CCHSPinyinIME_IsSelfLearningEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsSelfLearningEnabled;
  }
  return a1;
}
