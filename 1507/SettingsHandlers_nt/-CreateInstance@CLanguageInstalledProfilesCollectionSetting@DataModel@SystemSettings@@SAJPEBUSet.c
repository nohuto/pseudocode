/*
 * XREFs of ?CreateInstance@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800F1EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VCLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800EC3FC (--$Make@VCLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@@Details@WRL@Micr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  __int64 v5; // rdi
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting>((__int64)&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
    {
      *(_QWORD *)(v7 + 128) = *((_QWORD *)a1 + 5);
      v5 = v7;
    }
    *(_QWORD *)(v5 + 136) = a1;
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct SystemSettings::DataModel::ISettingItem **))(v7 + 64))(
           v7 + 64,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    v5 = v7;
  }
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v5 + 64) + 16LL))(v5 + 64);
  }
  return v4;
}
