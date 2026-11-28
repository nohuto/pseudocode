/*
 * XREFs of ?CreateInstance@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180133550
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180138B90 (-GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sS @ 0x180026BF8 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ??$Make@VCCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@@12@XZ @ 0x180126484 (--$Make@VCCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCCHTBopomofoIMEData@@@Z @ 0x180136950 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E-CLSID_TCIMECOMPONENTMGR@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage::CreateInstance(
        const unsigned __int16 *a1,
        const struct SystemSettings::DataModel::ListOptions *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  const unsigned __int16 **Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // esi
  int DataInstance; // eax
  struct SystemSettings::DataModel::ISettingItem *v10; // rax
  unsigned int v11; // ecx
  __int64 v12; // rbx
  __int64 v13; // r14
  __int64 v15; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  const unsigned __int16 *TlsValue; // [rsp+70h] [rbp+30h] BYREF
  const struct SystemSettings::DataModel::ListOptions *v18; // [rsp+78h] [rbp+38h] BYREF
  DWORD v19; // [rsp+80h] [rbp+40h] BYREF
  const unsigned __int16 **v20; // [rsp+88h] [rbp+48h]

  v18 = a2;
  TlsValue = a1;
  Value = (const unsigned __int16 **)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xC3u,
      &WPP_e6f5b8a435ddf55202d0337fbd29d5c4_Traceguids,
      &asc_1802EA310[v6],
      (const wchar_t *)&stru_1802ED3F0);
  }
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage>((__int64 *)&v18);
  if ( v18 )
  {
    DataInstance = CLanguageIMELogicSingleton<CCHTBopomofoIMEData,_GUID const CLSID_TCIMECOMPONENTMGR>::GetDataInstance(
                     v7,
                     (char *)v18 + 272);
    v8 = DataInstance;
    if ( DataInstance >= 0 )
    {
      *((_QWORD *)v18 + 23) = &stru_1802ED3F0;
      *((_QWORD *)v18 + 24) = &unk_1802EA620;
      v10 = v18;
      v18 = 0LL;
      *a3 = v10;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v11 = 5 * *(_DWORD *)Value;
        if ( v11 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v11;
        LODWORD(v15) = 0;
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xC4u,
          &WPP_e6f5b8a435ddf55202d0337fbd29d5c4_Traceguids,
          &asc_1802EA310[v12],
          v15);
      }
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        3025LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)DataInstance);
    }
  }
  else
  {
    v8 = -2147024882;
  }
  v13 = (__int64)v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return v8;
}
