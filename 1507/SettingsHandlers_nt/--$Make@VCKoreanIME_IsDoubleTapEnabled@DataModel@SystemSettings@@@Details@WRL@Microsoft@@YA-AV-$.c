/*
 * XREFs of ??$Make@VCKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180127B64
 * Callers:
 *     ?CreateInstance@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801351D0 (-CreateInstance@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180129E0C (--0CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled *v2; // rax
  __int64 IsDoubleTapEnabled; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled *)operator new(
                                                                     0xE8uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsDoubleTapEnabled = SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled::CKoreanIME_IsDoubleTapEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsDoubleTapEnabled;
  }
  return a1;
}
