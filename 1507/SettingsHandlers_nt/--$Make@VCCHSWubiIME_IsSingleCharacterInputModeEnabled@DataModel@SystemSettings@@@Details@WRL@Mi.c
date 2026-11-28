/*
 * XREFs of ??$Make@VCCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180125DD8
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180132C88 (-CreateInstance@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@SAJPEBGP.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128B78 (--0CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled *v2; // rax
  __int64 IsSingleCharacterInputModeEnabled; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled *)operator new(
                                                                                     0xE8uLL,
                                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsSingleCharacterInputModeEnabled = SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled::CCHSWubiIME_IsSingleCharacterInputModeEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsSingleCharacterInputModeEnabled;
  }
  return a1;
}
