/*
 * XREFs of ?_Initialize@?$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@23@@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D11EC
 * Callers:
 *     ?GetCollectionDescription@?$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@23@@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C118C (-GetCollectionDescription@-$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VC.c)
 *     ?GetSettingsCollection@?$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@23@@DataModel@SystemSettings@@MEAAJXZ @ 0x1801C2E30 (-GetSettingsCollection@-$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRem.c)
 *     ?get_IsApplicable@?$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@23@@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801D3310 (-get_IsApplicable@-$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePi.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VCRemovePicturePassword@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@12@XZ @ 0x1801B9904 (--$Make@VCRemovePicturePassword@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ??$Make@VCSetupPicturePassword@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSetupPicturePassword@DataModel@SystemSettings@@@12@XZ @ 0x1801B9CFC (--$Make@VCSetupPicturePassword@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 *     ??4?$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1801BD4DC (--4-$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPasswordSetting<SystemSettings::DataModel::CSetupPicturePassword,SystemSettings::DataModel::CRemovePicturePassword>::_Initialize(
        __int64 a1)
{
  unsigned int v1; // edi
  __int64 *v2; // rbp
  __int64 *v4; // rax
  __int64 v5; // r14
  __int64 *v6; // rax
  __int64 v7; // r14
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (__int64 *)(a1 + 224);
  if ( !*(_QWORD *)(a1 + 224) )
  {
    v4 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CSetupPicturePassword>(&v9);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CRemovePicturePassword>::operator=(v2, (char *)v4);
    v5 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  if ( !*(_QWORD *)(a1 + 232) )
  {
    v6 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRemovePicturePassword>(&v9);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CRemovePicturePassword>::operator=(
      (__int64 *)(a1 + 232),
      (char *)v6);
    v7 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  if ( !*v2 || !*(_QWORD *)(a1 + 232) )
    return (unsigned int)-2147024882;
  return v1;
}
