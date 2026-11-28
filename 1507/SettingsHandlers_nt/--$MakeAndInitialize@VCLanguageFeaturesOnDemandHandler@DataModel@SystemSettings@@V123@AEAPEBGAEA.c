/*
 * XREFs of ??$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEAPEBGAEAY00$$CBW4PayloadType@@@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAPEBG1AEAY00$$CBW4PayloadType@@@Z @ 0x1800ECB5C
 * Callers:
 *     ??$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@$00@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY00$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x1800EB920 (--$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VUAssistServiceProvider@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800187B4 (--1-$MakeAllocator@VUAssistServiceProvider@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$ResultFromException@V_lambda_339e87fad4182db34707ab50f89a5d34_@@@wil@@YAJ$$QEAV_lambda_339e87fad4182db34707ab50f89a5d34_@@@Z @ 0x1800ED16C (--$ResultFromException@V_lambda_339e87fad4182db34707ab50f89a5d34_@@@wil@@YAJ$$QEAV_lambda_339e87.c)
 *     ?Attach@?$ComPtr@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@@Z @ 0x1800F0E98 (-Attach@-$ComPtr@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@@WRL@Microsoft@@QEA.c)
 *     ??0CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x18013CABC (--0CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801ACD08 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler,SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler,unsigned short const * &,unsigned short const * &,enum PayloadType const (&)[1]>(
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
    v9 = wil::ResultFromException<_lambda_339e87fad4182db34707ab50f89a5d34_>(v16);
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
