/*
 * XREFs of ??$Make@VCCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180126760
 * Callers:
 *     ?CreateInstance@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180133B1C (-CreateInstance@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPE.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801291A4 (--0CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled *v2; // rax
  __int64 IsAssociatedPhraseEnabled; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled *)operator new(
                                                                                 0xE8uLL,
                                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsAssociatedPhraseEnabled = SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled::CCHTChangjieIME_IsAssociatedPhraseEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsAssociatedPhraseEnabled;
  }
  return a1;
}
