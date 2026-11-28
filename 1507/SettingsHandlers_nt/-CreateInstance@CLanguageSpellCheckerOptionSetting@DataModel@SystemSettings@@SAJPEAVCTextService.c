/*
 * XREFs of ?CreateInstance@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@SAJPEAVCTextServicesData@@PEAUSpellCheckerOptionItem@@PEAPEAV123@@Z @ 0x1800F2610
 * Callers:
 *     ?GetSettingsCollection@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800F5C30 (-GetSettingsCollection@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@M.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ??$Make@VCLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800EC878 (--$Make@VCLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::CreateInstance(
        struct CTextServicesData *a1,
        struct SpellCheckerOptionItem *a2,
        struct SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting **a3)
{
  int *Value; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned int v10; // esi
  int v11; // eax
  unsigned int v12; // edx
  __int64 v13; // rdi
  int TlsValue; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h]
  int *v17; // [rsp+40h] [rbp-38h]
  DWORD v18; // [rsp+90h] [rbp+18h] BYREF
  __int64 v19; // [rsp+98h] [rbp+20h] BYREF

  v16 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x82u,
      &WPP_664299f70b39f29dcde7c40e237d82e4_Traceguids,
      &asc_1802E5B50[v8]);
  }
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting>(&v19);
  v9 = v19;
  if ( v19 )
  {
    v10 = 0;
    *(_QWORD *)(v19 + 184) = a1;
    *(_QWORD *)(v9 + 192) = a2;
    v11 = 6;
    if ( *((_QWORD *)a2 + 13) == 1LL )
      v11 = 3;
    *(_DWORD *)(v9 + 200) = v11;
    v19 = 0LL;
    *a3 = (struct SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *)v9;
  }
  else
  {
    v10 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x83u,
      &WPP_664299f70b39f29dcde7c40e237d82e4_Traceguids,
      &asc_1802E5B50[v13],
      v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return v10;
}
