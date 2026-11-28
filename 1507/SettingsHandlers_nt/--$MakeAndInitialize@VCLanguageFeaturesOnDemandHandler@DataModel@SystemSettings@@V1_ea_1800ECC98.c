/*
 * XREFs of ??$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEAPEBGAEAY02$$CBW4PayloadType@@@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAPEBG1AEAY02$$CBW4PayloadType@@@Z @ 0x1800ECC98
 * Callers:
 *     ??$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@$02@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY02$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x1800EBA24 (--$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@S_ea_1800EBA24.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VUAssistServiceProvider@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800187B4 (--1-$MakeAllocator@VUAssistServiceProvider@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$ResultFromException@V_lambda_b5d12a737d16d04ae92975bb8fa1ac62_@@@wil@@YAJ$$QEAV_lambda_b5d12a737d16d04ae92975bb8fa1ac62_@@@Z @ 0x1800ED268 (--$ResultFromException@V_lambda_b5d12a737d16d04ae92975bb8fa1ac62_@@@wil@@YAJ$$QEAV_lambda_b5d12a.c)
 *     ?Attach@?$ComPtr@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@@Z @ 0x1800F0E98 (-Attach@-$ComPtr@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@@WRL@Microsoft@@QEA.c)
 *     ??0CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x18013CABC (--0CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801ACD08 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler,SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler,unsigned short const * &,unsigned short const * &,enum PayloadType const (&)[3]>(
        _QWORD *a1,
        void **a2,
        _QWORD *a3,
        __int64 a4)
{
  void *v8; // rax
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  void *v14; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v15[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v16[4]; // [rsp+40h] [rbp-20h] BYREF
  void *v17; // [rsp+80h] [rbp+20h] BYREF

  v15[1] = -2LL;
  *a1 = 0LL;
  v13 = 0LL;
  v17 = 0LL;
  v8 = operator new(0x148uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v8;
  v15[0] = v8;
  if ( v8 )
  {
    v14 = v8;
    v10 = SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::CLanguageFeaturesOnDemandHandler((SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *)v8);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler>::Attach(&v13, v10);
    v17 = 0LL;
    v15[0] = *a3;
    v14 = *a2;
    v11 = v13;
    v16[0] = v13;
    v16[1] = &v14;
    v16[2] = v15;
    v16[3] = a4;
    v9 = wil::ResultFromException<_lambda_b5d12a737d16d04ae92975bb8fa1ac62_>(v16);
    if ( v9 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v11 + 32) + 8LL))(v11 + 32);
      *a1 = v11;
      v9 = 0;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<UAssistServiceProvider>::~MakeAllocator<UAssistServiceProvider>(&v17);
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v13);
  return (unsigned int)v9;
}
