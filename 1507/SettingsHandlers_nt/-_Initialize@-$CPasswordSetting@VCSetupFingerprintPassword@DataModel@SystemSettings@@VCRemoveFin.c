/*
 * XREFs of ?_Initialize@?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D10CC
 * Callers:
 *     ?GetSettingsCollection@?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@MEAAJXZ @ 0x1801C2C80 (-GetSettingsCollection@-$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@V.c)
 *     ?get_IsApplicable@?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801D3160 (-get_IsApplicable@-$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemo.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VCRemoveFingerprintPassword@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRemoveFingerprintPassword@DataModel@SystemSettings@@@12@XZ @ 0x1801B9888 (--$Make@VCRemoveFingerprintPassword@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??$Make@VCSetupFingerprintPassword@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSetupFingerprintPassword@DataModel@SystemSettings@@@12@XZ @ 0x1801B9C08 (--$Make@VCSetupFingerprintPassword@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??4?$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1801BD4DC (--4-$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPasswordSetting<SystemSettings::DataModel::CSetupFingerprintPassword,SystemSettings::DataModel::CRemoveFingerprintPassword>::_Initialize(
        __int64 a1)
{
  unsigned int v1; // esi
  __int64 *v2; // rbp
  __int64 *v4; // rax
  __int64 v5; // r14
  __int64 *v6; // rax
  __int64 v7; // r14
  __int64 v8; // rbp
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (__int64 *)(a1 + 224);
  if ( !*(_QWORD *)(a1 + 224) )
  {
    v4 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CSetupFingerprintPassword>(&v12);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CRemovePicturePassword>::operator=(v2, (char *)v4);
    v5 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  if ( !*(_QWORD *)(a1 + 232) )
  {
    v6 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRemoveFingerprintPassword>(&v12);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CRemovePicturePassword>::operator=(
      (__int64 *)(a1 + 232),
      (char *)v6);
    v7 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  v8 = *v2;
  if ( v8 && (v9 = *(_QWORD *)(a1 + 232)) != 0 )
  {
    if ( *(_QWORD *)(v8 + 232) != v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v10 = *(_QWORD *)(v8 + 232);
      *(_QWORD *)(v8 + 232) = v9;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
