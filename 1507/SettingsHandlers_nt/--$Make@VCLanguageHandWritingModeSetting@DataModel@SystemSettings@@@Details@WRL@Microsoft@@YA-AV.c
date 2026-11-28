/*
 * XREFs of ??$Make@VCLanguageHandWritingModeSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageHandWritingModeSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800EC01C
 * Callers:
 *     ?CreateInstance@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F1814 (-CreateInstance@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLanguageHandWritingModeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EDA04 (--0CLanguageHandWritingModeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageHandWritingModeSetting>(
        __int64 a1)
{
  SystemSettings::DataModel::CLanguageHandWritingModeSetting *v2; // rax
  __int64 v3; // rbp

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLanguageHandWritingModeSetting *)operator new(
                                                                       0x148uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLanguageHandWritingModeSetting::CLanguageHandWritingModeSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 64LL) + 16LL))(*(_QWORD *)a1 + 64LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
