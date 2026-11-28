/*
 * XREFs of ??$Make@VCJapaneseIME_DeleteHistory@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_DeleteHistory@DataModel@SystemSettings@@@12@XZ @ 0x1801271DC
 * Callers:
 *     ?CreateInstance@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801347B4 (-CreateInstance@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@QEAA@XZ @ 0x1801297B0 (--0CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CJapaneseIME_DeleteHistory>(__int64 *a1)
{
  SystemSettings::DataModel::CJapaneseIME_DeleteHistory *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CJapaneseIME_DeleteHistory *)operator new(
                                                                  0xF0uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CJapaneseIME_DeleteHistory::CJapaneseIME_DeleteHistory(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
