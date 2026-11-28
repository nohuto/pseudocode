/*
 * XREFs of ??$Make@VCSetupPicturePassword@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSetupPicturePassword@DataModel@SystemSettings@@@12@XZ @ 0x1801B9CFC
 * Callers:
 *     ?_Initialize@?$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@23@@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D11EC (-_Initialize@-$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicture.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSetupPicturePassword@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BBC90 (--0CSetupPicturePassword@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CSetupPicturePassword>(__int64 *a1)
{
  SystemSettings::DataModel::CSetupPicturePassword *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CSetupPicturePassword *)operator new(
                                                             0xF0uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CSetupPicturePassword::CSetupPicturePassword(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
