/*
 * XREFs of ??$Make@VCLanguageAvailableProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageAvailableProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800EBDB4
 * Callers:
 *     ?CreateInstance@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@SAJAEAU_LanguageSettingNotificationItem@@PEAPEAV123@@Z @ 0x1800F1168 (-CreateInstance@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@SAJAEAU_LanguageSetti.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLanguageAvailableProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800ED79C (--0CLanguageAvailableProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageAvailableProfileSetting>(
        __int64 *a1)
{
  SystemSettings::DataModel::CLanguageAvailableProfileSetting *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLanguageAvailableProfileSetting *)operator new(
                                                                        0x110uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLanguageAvailableProfileSetting::CLanguageAvailableProfileSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
