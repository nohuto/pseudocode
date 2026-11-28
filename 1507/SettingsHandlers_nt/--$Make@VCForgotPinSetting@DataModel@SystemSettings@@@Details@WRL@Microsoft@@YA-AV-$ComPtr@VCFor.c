/*
 * XREFs of ??$Make@VCForgotPinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCForgotPinSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801B95A8
 * Callers:
 *     ?CreateInstance@CForgotPinSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z @ 0x1801BFD94 (-CreateInstance@CForgotPinSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CForgotPinSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BB560 (--0CForgotPinSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CForgotPinSetting>(__int64 *a1)
{
  SystemSettings::DataModel::CForgotPinSetting *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CForgotPinSetting *)operator new(
                                                         0x108uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CForgotPinSetting::CForgotPinSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
