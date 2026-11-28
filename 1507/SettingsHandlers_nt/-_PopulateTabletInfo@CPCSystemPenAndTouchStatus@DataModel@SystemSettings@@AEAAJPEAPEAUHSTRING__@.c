/*
 * XREFs of ?_PopulateTabletInfo@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x18018CDA0
 * Callers:
 *     ?GetValueString@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18018BA40 (-GetValueString@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x18006F650 (-FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CPCSystemPenAndTouchStatus::_PopulateTabletInfo(
        SystemSettings::DataModel::CPCSystemPenAndTouchStatus *this,
        HSTRING *a2)
{
  HSTRING Value; // rdi
  char v5; // r13
  unsigned int v6; // ecx
  int SystemMetrics; // r15d
  char v8; // al
  bool v9; // bl
  bool v10; // r12
  HSTRING *v11; // r8
  wchar_t *v12; // rbx
  unsigned __int16 **v13; // r8
  int ResourceStringById; // ebx
  wchar_t *v15; // rcx
  wchar_t *v16; // rbx
  unsigned __int16 **v17; // r8
  unsigned int v18; // edx
  __int64 v19; // r14
  __int64 v21; // [rsp+38h] [rbp-D0h] BYREF
  LPCVOID lpSource; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+48h] [rbp-C0h]
  __int64 v24; // [rsp+50h] [rbp-B8h]
  __int64 TlsValue; // [rsp+58h] [rbp-B0h] BYREF
  SystemSettings::DataModel::CPCSystemPenAndTouchStatus *v26; // [rsp+60h] [rbp-A8h]
  HSTRING v27[6]; // [rsp+68h] [rbp-A0h] BYREF
  HSTRING v28[66]; // [rsp+98h] [rbp-70h] BYREF

  v27[3] = (HSTRING)-2LL;
  v26 = this;
  Value = (HSTRING)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v21) = -1;
  v5 = 0;
  if ( !Value )
  {
    Value = (HSTRING)&TlsValue;
    LODWORD(TlsValue) = 0;
    LODWORD(v21) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v27[4] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x25u,
        &WPP_88366c34ec3ece59d23c691e8547f743_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x25u,
        &WPP_88366c34ec3ece59d23c691e8547f743_Traceguids,
        &asc_1802F96F0[479LL - v6],
        this);
  }
  SystemMetrics = GetSystemMetrics(95);
  v8 = GetSystemMetrics(94);
  v9 = (v8 & 0xC) != 0;
  v10 = (v8 & 3) != 0;
  if ( (unsigned int)GetTouchValidationStatus(0LL) == 1 )
    v5 = 1;
  StringCchPrintfW((unsigned __int16 *)v28, 260LL, L"%d", (unsigned int)SystemMetrics);
  memset(v27, 0, 24);
  if ( !v9 )
  {
    if ( v10 )
    {
      if ( SystemMetrics > 1 )
      {
        lpSource = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        v16 = L"SystemSettings_PCSystem_PenTouchNOpenFullFormat";
        if ( !v5 )
          v16 = L"SystemSettings_PCSystem_PenTouchNOpenLimitedFormat";
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
        v23 = -1LL;
        v24 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)v16,
                               (STRSAFE_LPWSTR *)&lpSource,
                               v17);
        if ( ResourceStringById >= 0 )
          ResourceStringById = SystemSettings::DataModel::FormatMessageArgAllocHString(lpSource, a2, v28);
        goto LABEL_28;
      }
      v15 = L"SystemSettings_PCSystem_PenTouchNOpenSingleTouch";
    }
    else
    {
      v15 = L"SystemSettings_PCSystem_PenTouchNOpenNoTouch";
    }
LABEL_31:
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v15, a2, v11);
    goto LABEL_32;
  }
  if ( !v10 )
  {
    v15 = L"SystemSettings_PCSystem_PenTouchPenSupport";
    goto LABEL_31;
  }
  if ( SystemMetrics <= 1 )
  {
    v15 = L"SystemSettings_PCSystem_PenTouchSingleTouch";
    goto LABEL_31;
  }
  lpSource = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v12 = L"SystemSettings_PCSystem_PenTouchFullFormat";
  if ( !v5 )
    v12 = L"SystemSettings_PCSystem_PenTouchLimitedFormat";
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
  v23 = -1LL;
  v24 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)v12,
                         (STRSAFE_LPWSTR *)&lpSource,
                         v13);
  if ( ResourceStringById >= 0 )
    ResourceStringById = SystemSettings::DataModel::FormatMessageArgAllocHString(lpSource, a2, v28);
LABEL_28:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
LABEL_32:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v18 = 5 * *(_DWORD *)Value;
    if ( v18 > 0x1E1 )
      v19 = 0LL;
    else
      v19 = 479LL - v18;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x26u,
      &WPP_88366c34ec3ece59d23c691e8547f743_Traceguids,
      &asc_1802F96F0[v19],
      v26,
      ResourceStringById,
      v21);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v21);
  return (unsigned int)ResourceStringById;
}
