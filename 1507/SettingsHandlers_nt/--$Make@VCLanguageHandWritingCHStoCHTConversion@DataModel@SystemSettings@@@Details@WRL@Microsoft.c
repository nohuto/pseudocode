/*
 * XREFs of ??$Make@VCLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@@12@XZ @ 0x1800EBF24
 * Callers:
 *     ?CreateInstance@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F1674 (-CreateInstance@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@SAJPEBGPEAPEAV1.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@QEAA@XZ @ 0x1800ED8E0 (--0CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion>(
        __int64 a1)
{
  SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion *v2; // rax
  __int64 v3; // rbp

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion *)operator new(
                                                                              0x110uLL,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::CLanguageHandWritingCHStoCHTConversion(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 64LL) + 16LL))(*(_QWORD *)a1 + 64LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
