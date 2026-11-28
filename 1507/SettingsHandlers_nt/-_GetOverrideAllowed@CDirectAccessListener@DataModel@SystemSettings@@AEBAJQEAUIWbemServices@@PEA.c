/*
 * XREFs of ?_GetOverrideAllowed@CDirectAccessListener@DataModel@SystemSettings@@AEBAJQEAUIWbemServices@@PEA_N@Z @ 0x1800A9CD8
 * Callers:
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800AA494 (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_GetOverrideAllowed(
        SystemSettings::DataModel::CDirectAccessListener *this,
        struct IWbemServices *const a2,
        bool *a3)
{
  int *Value; // rsi
  unsigned int v7; // ecx
  int v8; // eax
  unsigned int v9; // ebx
  PVOID *v10; // rcx
  __int64 v11; // rdi
  int v12; // eax
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  unsigned int v15; // edx
  __int64 v16; // r14
  __int64 v18; // [rsp+28h] [rbp-48h]
  __int64 v19; // [rsp+30h] [rbp-40h] BYREF
  int TlsValue; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h]
  int *v22; // [rsp+48h] [rbp-28h]
  VARIANTARG pvarg; // [rsp+50h] [rbp-20h] BYREF
  DWORD v24; // [rsp+B8h] [rbp+48h] BYREF
  char v25; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+58h] BYREF

  v21 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v22 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x42u,
        &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x42u,
        &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
        &asc_1802DE230[479LL - v7],
        this);
  }
  *a3 = 0;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v8 = ((__int64 (__fastcall *)(struct IWbemServices *const, const OLECHAR *, const wchar_t *, __int64, _QWORD, __int64 *))a2->lpVtbl->ExecQuery)(
         a2,
         L"WQL",
         L"SELECT * FROM MSFT_DAClientExperienceConfiguration",
         32LL,
         0LL,
         &v19);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v26 = 0LL;
    v11 = v19;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, char *))(*(_QWORD *)v11 + 32LL))(
            v11,
            0xFFFFFFFFLL,
            1LL,
            &v26,
            &v25);
    v9 = v12;
    if ( v12 >= 0 )
    {
      VariantInit(&pvarg);
      v12 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)v26 + 32LL))(
              v26,
              L"ManualEntryPointSelectionAllowed",
              0LL,
              &pvarg,
              0LL,
              0LL);
      v9 = v12;
      if ( v12 >= 0 )
      {
        *a3 = pvarg.iVal == 0xFFFF;
        VariantClear(&pvarg);
        goto LABEL_24;
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_24;
      v14 = 69LL;
    }
    else
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_24;
      v14 = 68LL;
    }
    WPP_SF_D(v13[2], v14, &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids, (unsigned int)v12);
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    goto LABEL_25;
  }
  v10 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_32;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      67LL,
      &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
      (unsigned int)v8);
LABEL_25:
    v10 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v10 != &WPP_GLOBAL_Control && *((char *)v10 + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    LODWORD(v18) = v9;
    WPP_SF_sqd(
      (TRACEHANDLE)v10[2],
      0x46u,
      &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
      &asc_1802DE230[v16],
      this,
      v18);
  }
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return v9;
}
