/*
 * XREFs of ?LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x18002AEB8
 * Callers:
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x1800054F8 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??$_Resetp@VCProperty@Diagnostics@Microsoft@@@?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEAAXPEAVCProperty@Diagnostics@Microsoft@@@Z @ 0x180026EC0 (--$_Resetp@VCProperty@Diagnostics@Microsoft@@@-$shared_ptr@VCProperty@Diagnostics@Microsoft@@@st.c)
 *     ?AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18002B2D8 (-AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_traits@G@std.c)
 *     ?CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ @ 0x18004E4D4 (-CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJPEBGV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@_KW4TriggerLatency@@W4TriggerPersistence@@_N@Z @ 0x1800645F8 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJPEBGV-$shared_ptr@VCProperty@Diagno.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CAuthorizationInfo::LogStateToSynthetic(_BYTE *a1, char a2, char a3)
{
  _QWORD *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8
  const wchar_t *v18; // rcx
  Microsoft::Diagnostics::CProperty *v19[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v20; // [rsp+48h] [rbp-C0h] BYREF
  void *v21[4]; // [rsp+58h] [rbp-B0h] BYREF
  void *v22[4]; // [rsp+78h] [rbp-90h] BYREF
  void *v23[4]; // [rsp+98h] [rbp-70h] BYREF
  void *v24[4]; // [rsp+B8h] [rbp-50h] BYREF
  void *v25[4]; // [rsp+D8h] [rbp-30h] BYREF
  void *v26[4]; // [rsp+F8h] [rbp-10h] BYREF
  void *v27[4]; // [rsp+118h] [rbp+10h] BYREF
  void *v28[4]; // [rsp+138h] [rbp+30h] BYREF
  void *v29[4]; // [rsp+158h] [rbp+50h] BYREF
  void *v30[12]; // [rsp+178h] [rbp+70h] BYREF

  v30[4] = (void *)-2LL;
  if ( (*(_DWORD *)a1 & 4) != 0 )
  {
    v5 = operator new(0x38uLL);
    if ( v5 )
    {
      *(_DWORD *)v5 = 0;
      v5[1] = 0LL;
      v5[2] = 0LL;
      v5[3] = 0LL;
      v5[4] = 0LL;
      v5[5] = 0LL;
      v5[6] = 0LL;
      *((_DWORD *)v5 + 1) = 1;
    }
    else
    {
      v5 = 0LL;
    }
    *(_OWORD *)v19 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(
      v19,
      (Microsoft::Diagnostics::CProperty *)v5);
    v6 = (__int64)v19[0];
    Microsoft::Diagnostics::CProperty::CreateStructure(v19[0]);
    v26[3] = (void *)7;
    v26[2] = 0LL;
    LOWORD(v26[0]) = 0;
    std::wstring::assign(v26, (char *)L"TransitionFromEverythingOff", 0x1BuLL);
    LOBYTE(v7) = (a2 & 4) == 0;
    Microsoft::Diagnostics::CProperty::AddValueToStructure(v6, v26, v7);
    v24[3] = (void *)7;
    v24[2] = 0LL;
    LOWORD(v24[0]) = 0;
    std::wstring::assign(v24, (char *)L"CanCollectAnyTelemetry", 0x16uLL);
    LOBYTE(v8) = *a1 & 1;
    Microsoft::Diagnostics::CProperty::AddValueToStructure(v6, v24, v8);
    v29[3] = (void *)7;
    v29[2] = 0LL;
    LOWORD(v29[0]) = 0;
    std::wstring::assign(v29, (char *)L"CanCollectHeartbeats", 0x14uLL);
    v9 = *(_DWORD *)a1 >> 1;
    LOBYTE(v9) = (*(_DWORD *)a1 & 2) != 0;
    Microsoft::Diagnostics::CProperty::AddValueToStructure(v6, v29, v9);
    v21[3] = (void *)7;
    v21[2] = 0LL;
    LOWORD(v21[0]) = 0;
    std::wstring::assign(v21, (char *)L"CanCollectCoreTelemetry", 0x17uLL);
    v10 = *(_DWORD *)a1 >> 2;
    LOBYTE(v10) = (*(_DWORD *)a1 & 4) != 0;
    Microsoft::Diagnostics::CProperty::AddValueToStructure(v6, v21, v10);
    v22[3] = (void *)7;
    v22[2] = 0LL;
    LOWORD(v22[0]) = 0;
    std::wstring::assign(v22, (char *)L"CanCollectOsTelemetry", 0x15uLL);
    v11 = *(_DWORD *)a1 >> 3;
    LOBYTE(v11) = (*(_DWORD *)a1 & 8) != 0;
    Microsoft::Diagnostics::CProperty::AddValueToStructure(v6, v22, v11);
    v23[3] = (void *)7;
    v23[2] = 0LL;
    LOWORD(v23[0]) = 0;
    std::wstring::assign(v23, (char *)L"CanReportScenarios", 0x12uLL);
    v12 = *(_DWORD *)a1 >> 4;
    LOBYTE(v12) = (*(_DWORD *)a1 & 0x10) != 0;
    Microsoft::Diagnostics::CProperty::AddValueToStructure(v6, v23, v12);
    v25[3] = (void *)7;
    v25[2] = 0LL;
    LOWORD(v25[0]) = 0;
    std::wstring::assign(v25, (char *)L"CanAddMsaToMsTelemetry", 0x16uLL);
    v13 = *(_DWORD *)a1 >> 5;
    LOBYTE(v13) = (*(_DWORD *)a1 & 0x20) != 0;
    Microsoft::Diagnostics::CProperty::AddValueToStructure(v6, v25, v13);
    v28[3] = (void *)7;
    v28[2] = 0LL;
    LOWORD(v28[0]) = 0;
    std::wstring::assign(v28, (char *)L"CanPerformTraceEscalations", 0x1AuLL);
    v14 = *(_DWORD *)a1 >> 6;
    LOBYTE(v14) = (*(_DWORD *)a1 & 0x40) != 0;
    Microsoft::Diagnostics::CProperty::AddValueToStructure(v6, v28, v14);
    v30[3] = (void *)7;
    v30[2] = 0LL;
    LOWORD(v30[0]) = 0;
    std::wstring::assign(v30, (char *)L"CanPerformDiagnosticEscalations", 0x1FuLL);
    v15 = *(_DWORD *)a1 >> 7;
    LOBYTE(v15) = (*(_DWORD *)a1 & 0x80) != 0;
    Microsoft::Diagnostics::CProperty::AddValueToStructure(v6, v30, v15);
    v27[3] = (void *)7;
    v27[2] = 0LL;
    LOWORD(v27[0]) = 0;
    std::wstring::assign(v27, (char *)L"CanPerformScripting", 0x13uLL);
    v16 = *(_DWORD *)a1 >> 8;
    LOBYTE(v16) = BYTE1(*(_DWORD *)a1) & 1;
    Microsoft::Diagnostics::CProperty::AddValueToStructure(v6, v27, v16);
    v20 = 0LL;
    v17 = (__int64)v19[1];
    if ( v19[1] )
    {
      _InterlockedAdd((volatile signed __int32 *)v19[1] + 2, 1u);
      v17 = (__int64)v19[1];
      v6 = (__int64)v19[0];
    }
    std::_Ptr_base<CHttpRequest>::_Reset0(&v20, v6, v17);
    v18 = L"AuthorizationInfo_RuntimeTransition";
    if ( a3 )
      v18 = L"AuthorizationInfo_Startup";
    Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(v18, &v20, 0x800000000000LL, 0LL, 1, 1);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v19);
  }
}
