/*
 * XREFs of ?InternalRelease@?$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F7260
 * Callers:
 *     ??1?$ComPtr@VCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800EE724 (--1-$ComPtr@VCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@@WRL@Microsof.c)
 *     ?CreateInstance@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F1674 (-CreateInstance@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@SAJPEBGPEAPEAV1.c)
 *     ?CreateInstance@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F1814 (-CreateInstance@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F19B4 (-CreateInstance@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@SAJPEBGPEA.c)
 *     ?CreateInstance@CLanguageHandWritingRecognizeRareCharacters@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F1B54 (-CreateInstance@CLanguageHandWritingRecognizeRareCharacters@DataModel@SystemSettings@@SAJPEBGPEA.c)
 *     ?CreateInstance@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F27E0 (-CreateInstance@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@SAJPEBGP.c)
 *     ?GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800F52C0 (-GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(
        __int64 *a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v1 + 64) + 16LL))(v1 + 64);
  }
  return result;
}
