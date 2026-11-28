/*
 * XREFs of ?CreateInstance@COptionalFeaturesInstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z @ 0x1801A99E4
 * Callers:
 *     ?GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801AB6C0 (-GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRIN.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ??0COptionalFeaturesInstall@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A698C (--0COptionalFeaturesInstall@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801ACD08 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesInstall::CreateInstance(
        struct SystemSettings::DataModel::COptionalFeaturesInstall **a1,
        size_t *a2,
        size_t *a3)
{
  _DWORD *Value; // rax
  _DWORD *v7; // rbx
  unsigned int v8; // ecx
  __int64 v9; // rcx
  SystemSettings::DataModel::COptionalFeaturesInstall *v10; // rax
  SystemSettings::DataModel::COptionalFeaturesInstall *v11; // rax
  struct SystemSettings::DataModel::COptionalFeaturesInstall *v12; // rbp
  int v13; // r14d
  int v14; // eax
  unsigned int v15; // edi
  __int64 v16; // rdx
  unsigned int v17; // edx
  __int64 v18; // rsi
  int v20; // [rsp+20h] [rbp-48h]
  _DWORD TlsValue[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD v23; // [rsp+70h] [rbp+8h] BYREF
  SystemSettings::DataModel::COptionalFeaturesInstall *v24; // [rsp+88h] [rbp+20h] BYREF

  Value = TlsGetValue(__g_tracingTlsSlot);
  v23 = -1;
  v7 = Value;
  if ( !Value )
  {
    TlsValue[0] = 0;
    v7 = TlsValue;
    v23 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*v7;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *v7;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Fu,
      &WPP_5fc7ca5be29ef0d1e160ae7b5550feb8_Traceguids,
      &asc_1802FD560[v9]);
  }
  *a1 = 0LL;
  v24 = 0LL;
  v10 = (SystemSettings::DataModel::COptionalFeaturesInstall *)operator new(
                                                                 0x110uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v10
    && (v11 = SystemSettings::DataModel::COptionalFeaturesInstall::COptionalFeaturesInstall(v10),
        v24 = v11,
        (v12 = v11) != 0LL) )
  {
    v13 = 0;
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v11 + 248,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 840LL;
LABEL_15:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\optionalfeatures.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_25;
    }
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v12 + 224,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 841LL;
      goto LABEL_15;
    }
    v24 = 0LL;
    *a1 = v12;
  }
  else
  {
    v13 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * *v7;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    v20 = v13;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x30u,
      &WPP_5fc7ca5be29ef0d1e160ae7b5550feb8_Traceguids,
      &asc_1802FD560[v18],
      v20);
  }
  v15 = v13;
LABEL_25:
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v24);
  --*v7;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v23);
  return v15;
}
