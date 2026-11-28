/*
 * XREFs of ?LogEscalationReasonTrigger@Utils@Diagnostics@Microsoft@@SAXV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18000C0A0
 * Callers:
 *     ?GenerateTraceSnapEvent@Utils@Diagnostics@Microsoft@@SAJV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@Z @ 0x180013808 (-GenerateTraceSnapEvent@Utils@Diagnostics@Microsoft@@SAJV-$shared_ptr@VCInFlightScenario@Diagnos.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??0?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180018B48 (--0-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$static_pointer_cast@VCETWTrigger@Diagnostics@Microsoft@@VITrigger@23@@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@@Z @ 0x180018BF4 (--$static_pointer_cast@VCETWTrigger@Diagnostics@Microsoft@@VITrigger@23@@std@@YA-AV-$shared_ptr@.c)
 *     ?GetValueFromKey@CPropertySet@Diagnostics@Microsoft@@QEBAHW4PropertySetSection@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUValueTypePair@@@Z @ 0x18004CD74 (-GetValueFromKey@CPropertySet@Diagnostics@Microsoft@@QEBAHW4PropertySetSection@23@AEBV-$basic_st.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::Utils::LogEscalationReasonTrigger(_QWORD *a1)
{
  const wchar_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  TraceLoggingHProvider v8; // rcx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  __int64 v11; // rdi
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+34h] [rbp-CCh] BYREF
  int v14; // [rsp+38h] [rbp-C8h] BYREF
  int v15; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h]
  TraceLoggingHProvider hProvider; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A0h]
  _QWORD *v21; // [rsp+68h] [rbp-98h]
  __int64 v22; // [rsp+70h] [rbp-90h]
  wchar_t *String[3]; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v24; // [rsp+90h] [rbp-70h]
  int v25; // [rsp+98h] [rbp-68h]
  void *v26[3]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v27; // [rsp+B8h] [rbp-48h]
  _BYTE v28[32]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-20h]
  __int64 v30; // [rsp+E8h] [rbp-18h]
  unsigned __int64 *v31; // [rsp+F0h] [rbp-10h]
  __int64 v32; // [rsp+F8h] [rbp-8h]
  int *v33; // [rsp+100h] [rbp+0h]
  __int64 v34; // [rsp+108h] [rbp+8h]
  int *v35; // [rsp+110h] [rbp+10h]
  __int64 v36; // [rsp+118h] [rbp+18h]
  _BYTE pData[32]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 *v38; // [rsp+140h] [rbp+40h]
  __int64 v39; // [rsp+148h] [rbp+48h]
  int *v40; // [rsp+150h] [rbp+50h]
  __int64 v41; // [rsp+158h] [rbp+58h]
  int *v42; // [rsp+160h] [rbp+60h]
  __int64 v43; // [rsp+168h] [rbp+68h]

  v22 = -2LL;
  v21 = a1;
  if ( !*a1 )
    goto LABEL_27;
  v24 = 7LL;
  String[2] = 0LL;
  LOWORD(String[0]) = 0;
  v25 = 0;
  v27 = 7LL;
  v26[2] = 0LL;
  LOWORD(v26[0]) = 0;
  std::wstring::assign(v26, (char *)L"_timestamp", 0xAuLL);
  Microsoft::Diagnostics::CPropertySet::GetValueFromKey(*a1 + 16LL, 1LL, v26, String);
  if ( v27 >= 8 )
    operator delete(v26[0]);
  v2 = (const wchar_t *)String;
  if ( v24 >= 8 )
    v2 = String[0];
  v16 = _wcstoui64(v2, 0LL, 0);
  if ( *(_BYTE *)(*a1 + 8LL) )
  {
    if ( *(_BYTE *)(*a1 + 8LL) != 1 )
      goto LABEL_25;
    std::static_pointer_cast<Microsoft::Diagnostics::CETWTrigger,Microsoft::Diagnostics::ITrigger>(&v17, a1);
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x100000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)::hProvider & 0x100000) == ::hProvider )
    {
      v7 = v17;
      v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 48LL))(v17);
      v30 = 16LL;
      v31 = &v16;
      v32 = 8LL;
      v13 = *(_DWORD *)(v7 + 256);
      v33 = &v13;
      v34 = 4LL;
      v12 = *(_DWORD *)(v7 + 260);
      v35 = &v12;
      v36 = 4LL;
      TlgWrite(v8, &unk_180110D6C, v9, v10, 6u, (EVENT_DATA_DESCRIPTOR *)v28);
    }
    if ( !v18 )
      goto LABEL_25;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 8), 0xFFFFFFFF) != 1 )
      goto LABEL_25;
    v11 = v18;
    (**(void (__fastcall ***)(__int64))v18)(v18);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 12), 0xFFFFFFFF) != 1 )
      goto LABEL_25;
    v6 = v18;
  }
  else
  {
    std::shared_ptr<Microsoft::Diagnostics::CWorkItem>::shared_ptr<Microsoft::Diagnostics::CWorkItem>(&hProvider, a1);
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x100000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)::hProvider & 0x100000) == ::hProvider )
    {
      v38 = &v16;
      v39 = 8LL;
      v15 = *((_DWORD *)hProvider + 72);
      v40 = &v15;
      v41 = 4LL;
      v14 = *((_DWORD *)hProvider + 73);
      v42 = &v14;
      v43 = 4LL;
      TlgWrite(hProvider, &unk_180110DCA, v3, v4, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( !v20 )
      goto LABEL_25;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 8), 0xFFFFFFFF) != 1 )
      goto LABEL_25;
    v5 = v20;
    (**(void (__fastcall ***)(__int64))v20)(v20);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 12), 0xFFFFFFFF) != 1 )
      goto LABEL_25;
    v6 = v20;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
LABEL_25:
  if ( v24 >= 8 )
    operator delete(String[0]);
LABEL_27:
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a1);
}
