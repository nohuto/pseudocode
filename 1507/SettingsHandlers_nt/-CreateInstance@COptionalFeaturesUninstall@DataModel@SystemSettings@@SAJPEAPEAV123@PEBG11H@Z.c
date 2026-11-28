/*
 * XREFs of ?CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z @ 0x1801A9E8C
 * Callers:
 *     ?GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801AB6C0 (-GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRIN.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ??0COptionalFeaturesUninstall@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A71EC (--0COptionalFeaturesUninstall@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801ACD08 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesUninstall::CreateInstance(
        struct SystemSettings::DataModel::COptionalFeaturesUninstall **a1,
        size_t *a2,
        size_t *a3,
        size_t *a4,
        int a5)
{
  int *Value; // rax
  int v10; // ebp
  int *p_TlsValue; // rdi
  unsigned int v12; // ecx
  __int64 v13; // rcx
  SystemSettings::DataModel::COptionalFeaturesUninstall *v14; // rax
  SystemSettings::DataModel::COptionalFeaturesUninstall *v15; // rax
  struct SystemSettings::DataModel::COptionalFeaturesUninstall *v16; // rsi
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  unsigned int v20; // edx
  __int64 v21; // r14
  int v23; // [rsp+20h] [rbp-48h]
  SystemSettings::DataModel::COptionalFeaturesUninstall *v24; // [rsp+30h] [rbp-38h] BYREF
  int TlsValue; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD v27; // [rsp+70h] [rbp+8h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v27 = -1;
  v10 = 0;
  p_TlsValue = Value;
  if ( !Value )
  {
    v27 = __g_tracingTlsSlot;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *p_TlsValue;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x39u,
      &WPP_5fc7ca5be29ef0d1e160ae7b5550feb8_Traceguids,
      &asc_1802FD560[v13]);
  }
  *a1 = 0LL;
  v24 = 0LL;
  v14 = (SystemSettings::DataModel::COptionalFeaturesUninstall *)operator new(
                                                                   0x130uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v14
    && (v15 = SystemSettings::DataModel::COptionalFeaturesUninstall::COptionalFeaturesUninstall(v14),
        v24 = v15,
        (v16 = v15) != 0LL) )
  {
    *((_DWORD *)v15 + 56) = a5;
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v15 + 232,
            a4,
            0xFFFFFFFFFFFFFFFFuLL);
    v18 = v17;
    if ( v17 < 0 )
    {
      v19 = 935LL;
LABEL_17:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v19,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\optionalfeatures.cpp",
        (const char *)(unsigned int)v17);
      goto LABEL_27;
    }
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v16 + 256,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v18 = v17;
    if ( v17 < 0 )
    {
      v19 = 936LL;
      goto LABEL_17;
    }
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v16 + 280,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    v18 = v17;
    if ( v17 < 0 )
    {
      v19 = 937LL;
      goto LABEL_17;
    }
    v24 = 0LL;
    *a1 = v16;
  }
  else
  {
    v10 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v20 = 5 * *p_TlsValue;
    if ( v20 > 0x1E1 )
      v21 = 0LL;
    else
      v21 = 479LL - v20;
    v23 = v10;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Au,
      &WPP_5fc7ca5be29ef0d1e160ae7b5550feb8_Traceguids,
      &asc_1802FD560[v21],
      v23);
  }
  v18 = v10;
LABEL_27:
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v24);
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v27);
  return v18;
}
