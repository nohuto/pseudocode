/*
 * XREFs of ??$Make@VCPCSystemGetPCName@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemGetPCName@DataModel@SystemSettings@@@12@XZ @ 0x180185578
 * Callers:
 *     ?CreateInstance@CPCSystemGetPCName@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180186C20 (-CreateInstance@CPCSystemGetPCName@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISet.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPCSystemGetPCName@DataModel@SystemSettings@@QEAA@XZ @ 0x180185E0C (--0CPCSystemGetPCName@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemGetPCName>(__int64 *a1)
{
  SystemSettings::DataModel::CPCSystemGetPCName *v2; // rax
  __int64 PCName; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemGetPCName *)operator new(
                                                          0xD8uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    PCName = SystemSettings::DataModel::CPCSystemGetPCName::CPCSystemGetPCName(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = PCName;
  }
  return a1;
}
