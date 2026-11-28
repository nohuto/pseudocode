/*
 * XREFs of ?ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18006D2C4
 * Callers:
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800661CC (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180066780 (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITrigger@Diagno.c)
 *     ?UploadTelemetryEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180066ACC (-UploadTelemetryEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagno.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?GetActiveState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@XZ @ 0x18001DC70 (-GetActiveState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VCState@Diagnosti.c)
 *     ?ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18006AADC (-ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnosti.c)
 *     Template_jjz @ 0x18006EF84 (Template_jjz.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger(__int64 a1, __int64 *a2)
{
  __int64 *v2; // r12
  char v4; // r14
  __int64 v5; // r8
  __int64 v6; // rdx
  char v7; // bl
  const wchar_t *v8; // r15
  __int64 v9; // rax
  int v10; // eax
  int v11; // edx
  int v12; // ecx
  void **v13; // rax
  const GUID *v14; // rdx
  __int64 v15; // rcx
  TraceLoggingHProvider v16; // rcx
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  _BYTE **v19; // rdx
  char *v20; // r8
  char v21; // cl
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  __int64 v25; // rsi
  __int64 v26; // rax
  char v27; // [rsp+40h] [rbp-198h]
  char v28; // [rsp+42h] [rbp-196h] BYREF
  char v29; // [rsp+43h] [rbp-195h] BYREF
  int v30; // [rsp+44h] [rbp-194h]
  TraceLoggingHProvider v31; // [rsp+48h] [rbp-190h] BYREF
  __int64 v32; // [rsp+50h] [rbp-188h]
  __int64 *v33; // [rsp+58h] [rbp-180h]
  __int128 v34; // [rsp+60h] [rbp-178h] BYREF
  __int64 v35; // [rsp+70h] [rbp-168h]
  _QWORD v36[2]; // [rsp+78h] [rbp-160h] BYREF
  wil::ResultException *v37; // [rsp+88h] [rbp-150h] BYREF
  _QWORD v38[2]; // [rsp+90h] [rbp-148h] BYREF
  void *v39[3]; // [rsp+A0h] [rbp-138h] BYREF
  unsigned __int64 v40; // [rsp+B8h] [rbp-120h]
  void *v41[4]; // [rsp+C0h] [rbp-118h] BYREF
  char pData[32]; // [rsp+E0h] [rbp-F8h] BYREF
  const GUID *v43; // [rsp+100h] [rbp-D8h]
  int v44; // [rsp+108h] [rbp-D0h]
  int v45; // [rsp+10Ch] [rbp-CCh]
  char *v46; // [rsp+110h] [rbp-C8h]
  __int64 v47; // [rsp+118h] [rbp-C0h]
  char *v48; // [rsp+120h] [rbp-B8h]
  __int64 v49; // [rsp+128h] [rbp-B0h]
  __int64 v50; // [rsp+130h] [rbp-A8h]
  __int64 v51; // [rsp+138h] [rbp-A0h]
  __int64 v52; // [rsp+140h] [rbp-98h]
  __int64 v53; // [rsp+148h] [rbp-90h]
  char v54[32]; // [rsp+150h] [rbp-88h] BYREF
  __int64 v55; // [rsp+170h] [rbp-68h]
  __int64 v56; // [rsp+178h] [rbp-60h]
  __int64 v57; // [rsp+180h] [rbp-58h]
  __int64 v58; // [rsp+188h] [rbp-50h]
  TraceLoggingHProvider *v59; // [rsp+190h] [rbp-48h]
  __int64 v60; // [rsp+198h] [rbp-40h]

  v35 = -2LL;
  v2 = a2;
  v32 = a1;
  v33 = a2;
  v4 = 0;
  v30 = 0;
  try
  {
    v28 = *(_BYTE *)*Microsoft::Diagnostics::CScenarioStateModel::GetActiveState(*(_QWORD *)(a1 + 32), v36);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v36);
    v40 = 7LL;
    v39[2] = 0LL;
    LOWORD(v39[0]) = 0;
    v34 = 0LL;
    v5 = v2[1];
    v6 = *v2;
    if ( v5 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
      v4 = v30;
    }
    std::_Ptr_base<CHttpRequest>::_Reset0(&v34, v6, v5);
    v7 = Microsoft::Diagnostics::CScenarioStateModel::ApplyTrigger(*(_QWORD *)(a1 + 32), (__int64 *)&v34, v39);
    v27 = v7;
    if ( v7 )
    {
      if ( (Microsoft_Windows_DiagTrackEnableBits & 0x10) != 0 )
      {
        if ( *v2 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)*v2 + 56LL))(*v2, v41);
          v8 = (const wchar_t *)v9;
          v4 = 1;
          v30 = 1;
          if ( *(_QWORD *)(v9 + 24) >= 8uLL )
            v8 = *(const wchar_t **)v9;
        }
        else
        {
          v8 = L"<triggerless transition>";
        }
        v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
        Template_jjz(v12, v11, v10, a1, (__int64)v8);
      }
      if ( (v4 & 1) != 0 && v41[3] >= (void *)8 )
        operator delete(v41[0]);
      v29 = *(_BYTE *)*Microsoft::Diagnostics::CScenarioStateModel::GetActiveState(*(_QWORD *)(a1 + 32), v38);
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v38);
      if ( dword_180143610
        && (qword_180143620 & 0x1000000) != 0
        && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider
        && (unsigned int)dword_180143610 > 4 )
      {
        v13 = v39;
        if ( v40 >= 8 )
          v13 = (void **)v39[0];
        v14 = &psz;
        LODWORD(v15) = 0;
        if ( v13 )
        {
          v14 = (const GUID *)v13;
          v15 = -1LL;
          do
            ++v15;
          while ( *((_WORD *)v13 + v15) );
        }
        v43 = v14;
        v44 = 2 * v15 + 2;
        v45 = 0;
        v46 = &v28;
        v47 = 1LL;
        v48 = &v29;
        v49 = 1LL;
        v50 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
        v51 = 16LL;
        v52 = a1;
        v53 = 16LL;
        TlgWrite(v16, &unk_180111ED7, v17, v18, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v19 = *(_BYTE ***)(a1 + 32);
      v20 = v19[8];
      v21 = *v20;
      if ( *v20 == *v19[6] || v21 == *v19[4] || v21 == *v19[2] )
      {
        GetSystemTimeAsFileTime((LPFILETIME)(a1 + 24));
        if ( (unsigned int)dword_180143610 > 4
          && (qword_180143620 & 0x1000000) != 0
          && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
        {
          v55 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
          v56 = 16LL;
          v57 = a1;
          v58 = 16LL;
          v31 = (TraceLoggingHProvider)(*(unsigned int *)(a1 + 24) + ((unsigned __int64)*(unsigned int *)(a1 + 28) << 32));
          v59 = &v31;
          v60 = 8LL;
          TlgWrite(v31, &unk_180111E7C, v22, v23, 5u, (EVENT_DATA_DESCRIPTOR *)v54);
        }
      }
    }
    if ( v40 >= 8 )
      operator delete(v39[0]);
  }
  catch ( wil::ResultException *v37 )
  {
    if ( *((_DWORD *)v37 + 1) == -2017128423 )
    {
      v25 = v32;
      v26 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v25 + 48) + 32LL))(*(_QWORD *)(v25 + 48));
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        v26,
        v25,
        0x17u,
        0x384u,
        0x57u,
        3u,
        L"Scenario has an invalid filter.");
    }
    v7 = v27;
    v2 = v33;
  }
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v2);
  return v7;
}
