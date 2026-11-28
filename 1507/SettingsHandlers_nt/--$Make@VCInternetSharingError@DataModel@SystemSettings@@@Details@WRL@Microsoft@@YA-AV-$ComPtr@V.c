/*
 * XREFs of ??$Make@VCInternetSharingError@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInternetSharingError@DataModel@SystemSettings@@@12@XZ @ 0x18006BB24
 * Callers:
 *     ?CreateInstance@CInternetSharingError@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18006E370 (-CreateInstance@CInternetSharingError@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUI.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CInternetSharingError@DataModel@SystemSettings@@QEAA@XZ @ 0x18006C498 (--0CInternetSharingError@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CInternetSharingError>(__int64 a1)
{
  SystemSettings::DataModel::CInternetSharingError *v2; // rax
  __int64 v3; // rbp

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CInternetSharingError *)operator new(
                                                             0xE0uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CInternetSharingError::CInternetSharingError(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
