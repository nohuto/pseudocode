/*
 * XREFs of ??$Make@VCCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180126E0C
 * Callers:
 *     ?CreateInstance@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801343A8 (-CreateInstance@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180129550 (--0CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled *v2; // rax
  __int64 IsBeepFeedbackEnabled; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled *)operator new(
                                                                          0xE8uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsBeepFeedbackEnabled = SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled::CCHTQuickIME_IsBeepFeedbackEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsBeepFeedbackEnabled;
  }
  return a1;
}
