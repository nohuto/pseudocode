/*
 * XREFs of ??$Make@VCDirectAccessMultisiteStatus@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDirectAccessMultisiteStatus@DataModel@SystemSettings@@@12@XZ @ 0x180067020
 * Callers:
 *     ?CreateInstance@CDirectAccessMultisiteStatus@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180067570 (-CreateInstance@CDirectAccessMultisiteStatus@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@P.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDirectAccessMultisiteStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x18006718C (--0CDirectAccessMultisiteStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CDirectAccessMultisiteStatus>(__int64 *a1)
{
  SystemSettings::DataModel::CDirectAccessMultisiteStatus *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CDirectAccessMultisiteStatus *)operator new(
                                                                    0xE0uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CDirectAccessMultisiteStatus::CDirectAccessMultisiteStatus(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
