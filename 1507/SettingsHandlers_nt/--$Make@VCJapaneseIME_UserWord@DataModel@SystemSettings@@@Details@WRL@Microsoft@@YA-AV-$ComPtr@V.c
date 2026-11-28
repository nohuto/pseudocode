/*
 * XREFs of ??$Make@VCJapaneseIME_UserWord@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_UserWord@DataModel@SystemSettings@@@12@XZ @ 0x180127888
 * Callers:
 *     ?CreateInstance@CJapaneseIME_UserWord@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180134EDC (-CreateInstance@CJapaneseIME_UserWord@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CJapaneseIME_UserWord@DataModel@SystemSettings@@QEAA@XZ @ 0x180129B18 (--0CJapaneseIME_UserWord@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CJapaneseIME_UserWord>(__int64 *a1)
{
  SystemSettings::DataModel::CJapaneseIME_UserWord *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CJapaneseIME_UserWord *)operator new(
                                                             0x188uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CJapaneseIME_UserWord::CJapaneseIME_UserWord(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
