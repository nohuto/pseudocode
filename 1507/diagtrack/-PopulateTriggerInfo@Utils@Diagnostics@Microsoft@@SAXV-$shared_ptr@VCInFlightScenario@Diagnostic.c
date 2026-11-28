/*
 * XREFs of ?PopulateTriggerInfo@Utils@Diagnostics@Microsoft@@SAXV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@5@@Z @ 0x1800131B8
 * Callers:
 *     ?GenerateTraceSnapEvent@Utils@Diagnostics@Microsoft@@SAJV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@Z @ 0x180013808 (-GenerateTraceSnapEvent@Utils@Diagnostics@Microsoft@@SAJV-$shared_ptr@VCInFlightScenario@Diagnos.c)
 *     ?GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180067A98 (-GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VISce.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x1800117EC (-GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?_Reserve@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z @ 0x180018424 (-_Reserve@-$vector@UTriggerInfo@@V-$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001CCE0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetValueFromKey@CPropertySet@Diagnostics@Microsoft@@QEBAHW4PropertySetSection@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUValueTypePair@@@Z @ 0x18004CD74 (-GetValueFromKey@CPropertySet@Diagnostics@Microsoft@@QEBAHW4PropertySetSection@23@AEBV-$basic_st.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Microsoft::Diagnostics::Utils::PopulateTriggerInfo(_QWORD *a1, _QWORD *a2)
{
  __int64 *v3; // rsi
  __int64 *v4; // rbx
  __int64 *v5; // rdi
  __int64 *v6; // r14
  __int64 v7; // r8
  __int64 v8; // rdx
  char *v9; // r13
  const unsigned __int16 *v10; // r8
  unsigned int v11; // eax
  const unsigned __int16 *v12; // r8
  unsigned int v13; // eax
  char *v14; // r15
  int ValueFromKey; // r13d
  const wchar_t *v16; // rcx
  int v17; // r13d
  const wchar_t *v18; // rcx
  int v19; // r13d
  const wchar_t *v20; // rcx
  int v21; // r13d
  int v22; // r15d
  const wchar_t *v23; // rcx
  unsigned __int64 v24; // r8
  __int64 v25; // r15
  unsigned __int16 *v26; // rax
  _OWORD *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 *v30; // rax
  __int64 *i; // rax
  unsigned int v32; // eax
  unsigned int v33; // eax
  _QWORD *v34; // [rsp+28h] [rbp-E0h]
  void *v35[2]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD *v36; // [rsp+40h] [rbp-C8h]
  __int64 v37; // [rsp+48h] [rbp-C0h]
  LPCOLESTR v38[3]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v39; // [rsp+68h] [rbp-A0h]
  __int64 v40; // [rsp+70h] [rbp-98h]
  void *v41[3]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v42; // [rsp+90h] [rbp-78h]
  void *v43[3]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v44; // [rsp+B0h] [rbp-58h]
  void *v45[3]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v46; // [rsp+D0h] [rbp-38h]
  void *v47[3]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int64 v48; // [rsp+F0h] [rbp-18h]
  void *v49[3]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 v50; // [rsp+110h] [rbp+8h]
  unsigned __int16 *v51[3]; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v52; // [rsp+130h] [rbp+28h]
  unsigned __int16 *v53[3]; // [rsp+138h] [rbp+30h] BYREF
  unsigned __int64 v54; // [rsp+150h] [rbp+48h]
  unsigned __int16 v55[64]; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int16 v56[192]; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned __int64 v57; // [rsp+358h] [rbp+250h]
  int v58; // [rsp+360h] [rbp+258h]
  int v59; // [rsp+364h] [rbp+25Ch]
  CLSID v60; // [rsp+368h] [rbp+260h] BYREF
  unsigned __int64 v61; // [rsp+378h] [rbp+270h]
  wil::details::in1diag3 *retaddr; // [rsp+3D0h] [rbp+2C8h]

  v37 = -2LL;
  v34 = a1;
  v36 = a1;
  v3 = *(__int64 **)(*(_QWORD *)(*a1 + 32LL) + 112LL);
  v4 = (__int64 *)*v3;
  while ( v4 != v3 )
  {
    v5 = (__int64 *)v4[5];
    v6 = (__int64 *)v4[6];
    while ( v5 != v6 )
    {
      *(_OWORD *)v35 = 0LL;
      v7 = v5[1];
      v8 = *v5;
      if ( v7 )
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
      std::_Ptr_base<CHttpRequest>::_Reset0(v35, v8, v7);
      memset_0(v55, 0, sizeof(v55));
      memset_0(v56, 0, 0x1A8uLL);
      v9 = (char *)v35[0];
      (*(void (__fastcall **)(void *, unsigned __int16 **))(*(_QWORD *)v35[0] + 40LL))(v35[0], v51);
      v10 = (const unsigned __int16 *)v51;
      if ( v52 >= 8 )
        v10 = v51[0];
      v11 = StringCchCopyW(v55, 0x40uLL, v10);
      if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024774 )
      {
        v32 = wil::verify_hresult<long>(v11);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3843LL,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          (const char *)v32);
LABEL_76:
        v33 = wil::verify_hresult<long>(v13);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3855LL,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          (const char *)v33);
        goto LABEL_77;
      }
      if ( v52 >= 8 )
        operator delete(v51[0]);
      (*(void (__fastcall **)(char *, unsigned __int16 **))(*(_QWORD *)v9 + 56LL))(v9, v53);
      v12 = (const unsigned __int16 *)v53;
      if ( v54 >= 8 )
        v12 = v53[0];
      v13 = StringCchCopyW(v56, 0xC0uLL, v12);
      if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147024774 )
        goto LABEL_76;
      if ( v54 >= 8 )
        operator delete(v53[0]);
      v39 = 7LL;
      v38[2] = 0LL;
      LOWORD(v38[0]) = 0;
      LODWORD(v40) = 0;
      v50 = 7LL;
      v49[2] = 0LL;
      LOWORD(v49[0]) = 0;
      std::wstring::assign(v49, (char *)L"_timestamp", 0xAuLL);
      v14 = v9 + 16;
      ValueFromKey = Microsoft::Diagnostics::CPropertySet::GetValueFromKey(v9 + 16, 1LL, v49, v38);
      if ( v50 >= 8 )
        operator delete(v49[0]);
      if ( ValueFromKey )
      {
        v16 = (const wchar_t *)v38;
        if ( v39 >= 8 )
          v16 = (const wchar_t *)v38[0];
        v57 = _wcstoui64(v16, 0LL, 0);
      }
      v48 = 7LL;
      v47[2] = 0LL;
      LOWORD(v47[0]) = 0;
      std::wstring::assign(v47, (char *)L"_pid", 4uLL);
      v17 = Microsoft::Diagnostics::CPropertySet::GetValueFromKey(v14, 1LL, v47, v38);
      if ( v48 >= 8 )
        operator delete(v47[0]);
      if ( v17 )
      {
        v18 = (const wchar_t *)v38;
        if ( v39 >= 8 )
          v18 = (const wchar_t *)v38[0];
        v58 = _wcstoui64(v18, 0LL, 0);
      }
      v42 = 7LL;
      v41[2] = 0LL;
      LOWORD(v41[0]) = 0;
      std::wstring::assign(v41, (char *)L"_tid", 4uLL);
      v19 = Microsoft::Diagnostics::CPropertySet::GetValueFromKey(v14, 1LL, v41, v38);
      if ( v42 >= 8 )
        operator delete(v41[0]);
      if ( v19 )
      {
        v20 = (const wchar_t *)v38;
        if ( v39 >= 8 )
          v20 = (const wchar_t *)v38[0];
        v59 = _wcstoui64(v20, 0LL, 0);
      }
      v44 = 7LL;
      v43[2] = 0LL;
      LOWORD(v43[0]) = 0;
      std::wstring::assign(v43, (char *)L"_aid", 4uLL);
      v21 = Microsoft::Diagnostics::CPropertySet::GetValueFromKey(v14, 1LL, v43, v38);
      if ( v44 >= 8 )
        operator delete(v43[0]);
      if ( v21 && (int)Microsoft::Diagnostics::Utils::GUIDFromString(v38, &v60) < 0 )
      {
        *(_QWORD *)&v60.Data1 = 0LL;
        *(_QWORD *)v60.Data4 = 0LL;
      }
      v46 = 7LL;
      v45[2] = 0LL;
      LOWORD(v45[0]) = 0;
      std::wstring::assign(v45, (char *)L"_eventkey", 9uLL);
      v22 = Microsoft::Diagnostics::CPropertySet::GetValueFromKey(v14, 1LL, v45, v38);
      if ( v46 >= 8 )
        operator delete(v45[0]);
      if ( v22 )
      {
        v23 = (const wchar_t *)v38;
        if ( v39 >= 8 )
          v23 = (const wchar_t *)v38[0];
        v61 = _wcstoui64(v23, 0LL, 0);
      }
      v24 = a2[1];
      if ( (unsigned __int64)v55 >= v24 || *a2 > (unsigned __int64)v55 )
      {
        if ( v24 == a2[2] )
          std::vector<TriggerInfo>::_Reserve(a2);
        v27 = (_OWORD *)a2[1];
        if ( v27 )
        {
          v26 = v55;
          v29 = 4LL;
          do
          {
            *v27 = *(_OWORD *)v26;
            v27[1] = *((_OWORD *)v26 + 1);
            v27[2] = *((_OWORD *)v26 + 2);
            v27[3] = *((_OWORD *)v26 + 3);
            v27[4] = *((_OWORD *)v26 + 4);
            v27[5] = *((_OWORD *)v26 + 5);
            v27[6] = *((_OWORD *)v26 + 6);
            v27 += 8;
            *(v27 - 1) = *((_OWORD *)v26 + 7);
            v26 += 64;
            --v29;
          }
          while ( v29 );
          goto LABEL_59;
        }
      }
      else
      {
        v25 = ((__int64)v55 - *a2) / 552;
        if ( v24 == a2[2] )
          std::vector<TriggerInfo>::_Reserve(a2);
        v26 = (unsigned __int16 *)(*a2 + 552 * v25);
        v27 = (_OWORD *)a2[1];
        if ( v27 )
        {
          v28 = 4LL;
          do
          {
            *v27 = *(_OWORD *)v26;
            v27[1] = *((_OWORD *)v26 + 1);
            v27[2] = *((_OWORD *)v26 + 2);
            v27[3] = *((_OWORD *)v26 + 3);
            v27[4] = *((_OWORD *)v26 + 4);
            v27[5] = *((_OWORD *)v26 + 5);
            v27[6] = *((_OWORD *)v26 + 6);
            v27 += 8;
            *(v27 - 1) = *((_OWORD *)v26 + 7);
            v26 += 64;
            --v28;
          }
          while ( v28 );
LABEL_59:
          *v27 = *(_OWORD *)v26;
          v27[1] = *((_OWORD *)v26 + 1);
          *((_QWORD *)v27 + 4) = *((_QWORD *)v26 + 4);
        }
      }
      a2[1] += 552LL;
      if ( v39 >= 8 )
        operator delete((void *)v38[0]);
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v35);
      v5 += 2;
    }
    if ( !*((_BYTE *)v4 + 25) )
    {
      v30 = (__int64 *)v4[2];
      if ( *((_BYTE *)v30 + 25) )
      {
        for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v4 = i;
        v4 = i;
      }
      else
      {
        do
        {
          v4 = v30;
          v30 = (__int64 *)*v30;
        }
        while ( !*((_BYTE *)v30 + 25) );
      }
    }
  }
LABEL_77:
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v34);
}
