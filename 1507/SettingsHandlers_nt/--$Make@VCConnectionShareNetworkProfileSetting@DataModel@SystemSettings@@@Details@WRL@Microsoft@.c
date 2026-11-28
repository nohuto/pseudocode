/*
 * XREFs of ??$Make@VCConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x180085634
 * Callers:
 *     ?CreateInstance@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@SAJPEAVCConnectionNetworkProfileItemSetting@23@PEAPEAV123@@Z @ 0x18008A144 (-CreateInstance@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@SAJPEAVCConnecti.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180086CF4 (--0CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CConnectionShareNetworkProfileSetting>(
        __int64 *a1)
{
  SystemSettings::DataModel::CConnectionShareNetworkProfileSetting *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CConnectionShareNetworkProfileSetting *)operator new(
                                                                             0xD8uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CConnectionShareNetworkProfileSetting::CConnectionShareNetworkProfileSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
