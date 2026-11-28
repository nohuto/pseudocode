/*
 * XREFs of ??$Make@VCConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x180085264
 * Callers:
 *     ?CreateInstance@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@SAJPEAVCConnectionNetworkProfileItemSetting@23@_NPEAPEAV123@@Z @ 0x1800898FC (-CreateInstance@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@SAJPEAVCConnect.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18008664C (--0CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting>(
        __int64 *a1)
{
  SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting *)operator new(
                                                                              0xD8uLL,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting::CConnectionForgetNetworkProfileSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
