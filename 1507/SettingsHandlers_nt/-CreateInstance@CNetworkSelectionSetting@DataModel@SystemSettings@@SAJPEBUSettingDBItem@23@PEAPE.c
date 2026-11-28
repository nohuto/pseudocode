/*
 * XREFs of ?CreateInstance@CNetworkSelectionSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180079400
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VCNetworkSelectionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNetworkSelectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x180077A80 (--$Make@VCNetworkSelectionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPt.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CNetworkSelectionSetting>((__int64)&v8);
  v5 = v8;
  if ( v8 )
  {
    if ( a1 )
      *(_QWORD *)(v8 + 128) = *((_QWORD *)a1 + 5);
    *(_QWORD *)(v5 + 136) = a1;
    v6 = v5 + 64;
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct SystemSettings::DataModel::ISettingItem **))(v5 + 64))(
           v5 + 64,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
