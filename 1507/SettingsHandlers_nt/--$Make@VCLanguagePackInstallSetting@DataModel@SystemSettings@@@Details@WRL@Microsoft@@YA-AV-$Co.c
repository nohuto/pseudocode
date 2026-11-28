/*
 * XREFs of ??$Make@VCLanguagePackInstallSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguagePackInstallSetting@DataModel@SystemSettings@@@12@XZ @ 0x18011EE24
 * Callers:
 *     ?CreateInstance@CLanguagePackInstallSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18011F1F8 (-CreateInstance@CLanguagePackInstallSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLanguagePackInstallSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18011EF18 (--0CLanguagePackInstallSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguagePackInstallSetting>(__int64 *a1)
{
  SystemSettings::DataModel::CLanguagePackInstallSetting *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLanguagePackInstallSetting *)operator new(
                                                                   0x108uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLanguagePackInstallSetting::CLanguagePackInstallSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
