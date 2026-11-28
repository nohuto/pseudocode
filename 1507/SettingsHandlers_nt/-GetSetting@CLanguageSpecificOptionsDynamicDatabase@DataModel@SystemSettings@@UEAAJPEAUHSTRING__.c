/*
 * XREFs of ?GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800F52C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 *     ??$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@$00@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY00$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x1800EB920 (--$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings.c)
 *     ??$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@$02@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY02$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x1800EBA24 (--$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@S_ea_1800EBA24.c)
 *     ??$GetLanguageFeaturesOnDemandSetting@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@$01@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY01$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x1800EBB24 (--$GetLanguageFeaturesOnDemandSetting@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSe.c)
 *     ?CreateInstance@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F0F28 (-CreateInstance@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F1674 (-CreateInstance@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@SAJPEBGPEAPEAV1.c)
 *     ?CreateInstance@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F1814 (-CreateInstance@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F19B4 (-CreateInstance@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@SAJPEBGPEA.c)
 *     ?CreateInstance@CLanguageHandWritingRecognizeRareCharacters@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F1B54 (-CreateInstance@CLanguageHandWritingRecognizeRareCharacters@DataModel@SystemSettings@@SAJPEBGPEA.c)
 *     ?CreateInstance@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F1CF4 (-CreateInstance@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@SAJPEB.c)
 *     ?CreateInstance@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F1F70 (-CreateInstance@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F27E0 (-CreateInstance@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@SAJPEBGP.c)
 *     ?CreateInstance@CSearchingForFeaturesHandler@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F2ED0 (-CreateInstance@CSearchingForFeaturesHandler@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F7260 (-InternalRelease@-$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSetting.c)
 *     ?CreateInstance@CLanguagePackInstallSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18011F1F8 (-CreateInstance@CLanguagePackInstallSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801ACD08 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting(
        const unsigned __int16 **this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  int *Value; // rsi
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rdi
  const wchar_t *StringRawBuffer; // rax
  const unsigned __int16 *v11; // r8
  int v12; // ebx
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  const HSTRING__ *v21; // rdx
  __int64 v22; // r8
  int v23; // eax
  const unsigned __int16 *v24; // r8
  __int64 v25; // rdx
  const unsigned __int16 *v26; // r8
  const HSTRING__ *v27; // rdx
  __int64 v28; // r8
  const unsigned __int16 *v29; // r8
  const unsigned __int16 *v30; // rcx
  struct SystemSettings::DataModel::ISettingItem *v31; // rax
  unsigned int v32; // edx
  __int64 v33; // r15
  __int64 v35; // [rsp+28h] [rbp-28h]
  struct SystemSettings::DataModel::ISettingItem *v36; // [rsp+30h] [rbp-20h] BYREF
  int TlsValue; // [rsp+38h] [rbp-18h] BYREF
  __int64 v38; // [rsp+40h] [rbp-10h]
  int *v39; // [rsp+48h] [rbp-8h]
  DWORD v40; // [rsp+A0h] [rbp+50h] BYREF
  struct SystemSettings::DataModel::CLanguageAddInputMethodSetting *v41; // [rsp+A8h] [rbp+58h] BYREF

  v38 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v40 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v40 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v39 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x58u,
      &WPP_664299f70b39f29dcde7c40e237d82e4_Traceguids,
      &asc_1802E5B50[v9],
      (char)this,
      StringRawBuffer);
  }
  *a3 = 0LL;
  v36 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E42C0, v7) )
  {
    v41 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(&v41);
    v12 = SystemSettings::DataModel::CLanguageHandWritingModeSetting::CreateInstance(this[4], &v41);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      v12 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v41 + 8))(
              (char *)v41 + 64,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              (__int64 *)&v36);
    }
LABEL_42:
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(&v41);
    goto LABEL_59;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E4310, v11) )
  {
    v41 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(&v41);
    v12 = SystemSettings::DataModel::CLanguageHandWritingRecognizeRareCharacters::CreateInstance(this[4], &v41);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      v12 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v41 + 8))(
              (char *)v41 + 64,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              (__int64 *)&v36);
    }
    goto LABEL_42;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E41F0, v13) )
  {
    v41 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(&v41);
    v12 = SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::CreateInstance(this[4], &v41);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      v12 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v41 + 8))(
              (char *)v41 + 64,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              (__int64 *)&v36);
    }
    goto LABEL_42;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E4390, v14) )
  {
    v41 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    v12 = SystemSettings::DataModel::CLanguageAddInputMethodSetting::CreateInstance((wchar_t *)this[4], &v41);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      v12 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CLanguageAddInputMethodSetting *, GUID *, __int64 *))v41)(
              v41,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              (__int64 *)&v36);
    }
LABEL_26:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    goto LABEL_59;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180273E40, v15) )
  {
    v41 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v41);
    v12 = SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::CreateInstance(
            (wchar_t *)this[4],
            &v41);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      v12 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v41 + 4))(
              (char *)v41 + 32,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              (__int64 *)&v36);
    }
LABEL_57:
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v41);
    goto LABEL_59;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E46B0, v16) )
  {
    v41 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    v12 = SystemSettings::DataModel::CLanguagePackInstallSetting::CreateInstance(this[4], &v41);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      v12 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CLanguageAddInputMethodSetting *, GUID *, __int64 *))v41)(
              v41,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              (__int64 *)&v36);
    }
    goto LABEL_26;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E45E0, v17) )
  {
    v41 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(&v41);
    v12 = SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::CreateInstance(this[4], &v41);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      v12 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v41 + 8))(
              (char *)v41 + 64,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              (__int64 *)&v36);
    }
    goto LABEL_42;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E4570, v18) )
  {
    v41 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(&v41);
    v12 = SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::CreateInstance(this[4], &v41);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      v12 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v41 + 8))(
              (char *)v41 + 64,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              (__int64 *)&v36);
    }
    goto LABEL_42;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E4120, v19) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v23 = SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetLanguageFeaturesOnDemandSetting<SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler,3>(
            (__int64)this,
            v21,
            v22,
            (__int64 *)&v36);
LABEL_49:
    v12 = v23;
    goto LABEL_59;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180273DD0, v20) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v36 = 0LL;
    LODWORD(v41) = 4;
    v23 = SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetLanguageFeaturesOnDemandSetting<SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler,1>(
            (__int64)this,
            v25,
            (__int64)&v41,
            (__int64 *)&v36);
    goto LABEL_49;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E40B0, v24) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v23 = SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetLanguageFeaturesOnDemandSetting<SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler,2>(
            (__int64)this,
            v27,
            v28,
            (__int64 *)&v36);
    goto LABEL_49;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E4190, v26) )
  {
    v41 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v41);
    v12 = SystemSettings::DataModel::CSearchingForFeaturesHandler::CreateInstance(v30, &v41);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      v12 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v41 + 4))(
              (char *)v41 + 32,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              (__int64 *)&v36);
    }
    goto LABEL_57;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E4480, v29) )
  {
    v41 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v41);
    v12 = SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::CreateInstance(this[4], &v41);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      v12 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v41 + 4))(
              (char *)v41 + 32,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              (__int64 *)&v36);
    }
    goto LABEL_57;
  }
  v12 = -2147024809;
LABEL_59:
  if ( v12 >= 0 )
  {
    v31 = v36;
    v36 = 0LL;
    *a3 = v31;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v32 = 5 * *Value;
    if ( v32 > 0x1E1 )
      v33 = 0LL;
    else
      v33 = 479LL - v32;
    LODWORD(v35) = v12;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x59u,
      &WPP_664299f70b39f29dcde7c40e237d82e4_Traceguids,
      &asc_1802E5B50[v33],
      this,
      v35,
      v36);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v40);
  return (unsigned int)v12;
}
