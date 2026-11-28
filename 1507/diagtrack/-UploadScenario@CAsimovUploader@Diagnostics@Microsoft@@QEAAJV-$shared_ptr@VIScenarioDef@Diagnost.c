/*
 * XREFs of ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x18006295C
 * Callers:
 *     ?UploadTelemetryEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180066ACC (-UploadTelemetryEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagno.c)
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800673AC (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VIScenarioDe.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x180009DB0 (--1-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180009F48 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?GenerateGuidString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18000E9EC (-GenerateGuidString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?_Tidy@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18001C080 (-_Tidy@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTuple@Diagno.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?OnReceiveAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@@Z @ 0x18002DB28 (-OnReceiveAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@@Z.c)
 *     ?ThrottleProducerAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@@Z @ 0x18002DD60 (-ThrottleProducerAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@.c)
 *     Template_jjq @ 0x1800327DC (Template_jjq.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004C044 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18005F878 (-GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4Tri.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x180063F24 (-PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEAV-$basic_string@GU-$char_traits@G@s.c)
 *     ?TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180063F80 (-TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180063FE8 (-TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsSyntheticEventTypeSampledIn@CAsimovUploader@Diagnostics@Microsoft@@CA_NPEBGW4TriggerLatency@@W4TriggerPersistence@@_KAEAUTriggerSettings@23@@Z @ 0x180064054 (-IsSyntheticEventTypeSampledIn@CAsimovUploader@Diagnostics@Microsoft@@CA_NPEBGW4TriggerLatency@@.c)
 *     ?GetScenarioPath@CInFlightScenario@Diagnostics@Microsoft@@QEAA?BV?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x1800656FC (-GetScenarioPath@CInFlightScenario@Diagnostics@Microsoft@@QEAA-BV-$vector@UScenarioPathTuple@Dia.c)
 *     ?GetTriggerId@ITrigger@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18006572C (-GetTriggerId@ITrigger@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?SerializeTriggerToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@@Z @ 0x180075E18 (-SerializeTriggerToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA-AV-$basic_str.c)
 *     ?SerializeSyntheticScenarioEventToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@AEBV45@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@$$QEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@AEBV?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180076458 (-SerializeSyntheticScenarioEventToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEA.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::UploadScenario(
        Microsoft::Diagnostics::CAsimovUploader *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 *v3; // rdi
  __int64 *v4; // rsi
  __int64 v5; // r8
  __int64 v6; // rdx
  _QWORD *v7; // r13
  struct ITrigger *v8; // r12
  double v9; // xmm0_8
  __int64 lpVtbl_low; // r11
  __int64 v11; // r9
  RTL_SRWLOCK *v12; // r8
  unsigned __int64 Ptr_low; // rdx
  double *Ptr; // r10
  double v15; // xmm1_8
  double v16; // xmm6_8
  PSRWLOCK v17; // rax
  __int64 v18; // r9
  __int64 v19; // r8
  wil *v20; // rcx
  __int64 *v21; // r14
  unsigned __int64 TriggerId; // rax
  _QWORD *v23; // r12
  unsigned __int64 v24; // r12
  __int64 *v25; // rax
  __int64 *v26; // rbx
  __int64 *i; // rax
  LPCRITICAL_SECTION v28; // rbx
  _QWORD *v29; // r13
  _BYTE **v30; // rdx
  char *v31; // r8
  char v32; // cl
  __int64 *v33; // rbx
  char v34; // si
  __int64 v35; // rcx
  _RTL_CRITICAL_SECTION *v36; // rdi
  __int64 ScenarioPath; // r13
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // r9
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 *v45; // rsi
  wil *v46; // rcx
  unsigned int v48; // eax
  void *v49; // [rsp+20h] [rbp-238h]
  __int64 v50; // [rsp+48h] [rbp-210h]
  char v51; // [rsp+50h] [rbp-208h]
  char lpVtbl; // [rsp+51h] [rbp-207h]
  RTL_SRWLOCK *SRWLock; // [rsp+58h] [rbp-200h]
  PSRWLOCK SRWLocka; // [rsp+58h] [rbp-200h]
  Microsoft::Diagnostics::CAsimovUploader *v55; // [rsp+60h] [rbp-1F8h]
  unsigned int v56; // [rsp+60h] [rbp-1F8h]
  __int64 *v57; // [rsp+68h] [rbp-1F0h]
  _QWORD *v58; // [rsp+70h] [rbp-1E8h]
  __int64 v59[2]; // [rsp+78h] [rbp-1E0h] BYREF
  _QWORD *v60; // [rsp+88h] [rbp-1D0h]
  int v61[2]; // [rsp+90h] [rbp-1C8h] BYREF
  int v62; // [rsp+98h] [rbp-1C0h]
  char v63; // [rsp+9Ch] [rbp-1BCh]
  __int64 v64; // [rsp+A0h] [rbp-1B8h]
  Microsoft::Diagnostics::CAsimovUploader *v65; // [rsp+A8h] [rbp-1B0h]
  __int64 *v66; // [rsp+B0h] [rbp-1A8h]
  struct ITrigger *v67[2]; // [rsp+B8h] [rbp-1A0h] BYREF
  __int64 *v68; // [rsp+C8h] [rbp-190h]
  void *v69; // [rsp+D0h] [rbp-188h]
  void *v70; // [rsp+D8h] [rbp-180h]
  LARGE_INTEGER PerformanceCount; // [rsp+E0h] [rbp-178h] BYREF
  __int128 v72; // [rsp+E8h] [rbp-170h] BYREF
  __int64 *v73; // [rsp+F8h] [rbp-160h]
  __int128 v74; // [rsp+100h] [rbp-158h] BYREF
  _RTL_CRITICAL_SECTION *v75; // [rsp+110h] [rbp-148h]
  char v76; // [rsp+118h] [rbp-140h]
  __int64 *v77; // [rsp+120h] [rbp-138h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+128h] [rbp-130h]
  char v79; // [rsp+130h] [rbp-128h]
  LPCRITICAL_SECTION v80; // [rsp+138h] [rbp-120h]
  char v81; // [rsp+140h] [rbp-118h]
  __int64 v82; // [rsp+148h] [rbp-110h]
  RTL_SRWLOCK *v83; // [rsp+150h] [rbp-108h]
  char v84; // [rsp+158h] [rbp-100h]
  void *v85[3]; // [rsp+160h] [rbp-F8h] BYREF
  void *v86; // [rsp+178h] [rbp-E0h] BYREF
  void *v87[3]; // [rsp+198h] [rbp-C0h] BYREF
  unsigned __int64 v88; // [rsp+1B0h] [rbp-A8h]
  int v89[2]; // [rsp+1B8h] [rbp-A0h] BYREF
  __int64 v90; // [rsp+1C8h] [rbp-90h]
  unsigned __int64 v91; // [rsp+1D0h] [rbp-88h]
  __int128 v92; // [rsp+1D8h] [rbp-80h] BYREF
  void *v93[4]; // [rsp+1E8h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v82 = -2LL;
  v57 = a3;
  v58 = a2;
  v55 = a1;
  v65 = a1;
  v70 = a2;
  v69 = a3;
  try
  {
    *(_OWORD *)v59 = 0LL;
    v60 = 0LL;
    v16 = 0.0;
    v21 = *(__int64 **)(*(_QWORD *)(*a3 + 32) + 112LL);
    v26 = (__int64 *)*v21;
    v73 = v21;
    v7 = 0LL;
LABEL_2:
    v66 = v26;
    while ( v26 != v21 )
    {
      v3 = (__int64 *)v26[5];
      v4 = (__int64 *)v26[6];
      v77 = v4;
      while ( 1 )
      {
        v68 = v3;
        if ( v3 == v4 )
          break;
        *(_OWORD *)v67 = 0LL;
        v5 = v3[1];
        v6 = *v3;
        if ( v5 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
          v7 = (_QWORD *)v59[1];
        }
        std::_Ptr_base<CHttpRequest>::_Reset0(v67, v6, v5);
        v8 = v67[0];
        if ( BYTE1(v67[0][26].lpVtbl) != 1 && LOBYTE(v67[0][26].lpVtbl) != 1 )
        {
          SRWLock = (RTL_SRWLOCK *)qword_180143788;
          lpCriticalSection = (LPCRITICAL_SECTION)((char *)qword_180143788 + 8);
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)qword_180143788 + 8));
          v79 = 1;
          v83 = SRWLock;
          AcquireSRWLockShared(SRWLock);
          v84 = 1;
          Microsoft::Diagnostics::CThrottleMonitor::OnReceiveAtEventStore(
            (Microsoft::Diagnostics::CThrottleMonitor *)SRWLock,
            v8);
          v9 = *(double *)Microsoft::Diagnostics::CRingBufferEventStore::GetPercentageFull(
                            (__int64)qword_180143718,
                            (char)v8[26].lpVtbl,
                            BYTE1(v8[26].lpVtbl)).m128_u64;
          lpVtbl_low = SLOBYTE(v8[26].lpVtbl);
          v11 = 327 * lpVtbl_low;
          v64 = 2616 * lpVtbl_low;
          v12 = SRWLock;
          Ptr_low = LOWORD(SRWLock[327 * lpVtbl_low + 334].Ptr);
          Ptr = (double *)SRWLock[327 * lpVtbl_low + 331].Ptr;
          if ( v9 < Ptr[Ptr_low] )
          {
            if ( (unsigned __int16)Ptr_low > 1u )
            {
              v15 = Ptr[(int)Ptr_low - 2];
              if ( v15 > v9 )
              {
                LODWORD(v50) = (char)lpVtbl_low;
                Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
                  &GUID_NULL,
                  &GUID_NULL,
                  11LL,
                  2000LL,
                  0,
                  1,
                  L"Throttle buffer recover at Event Store. Th: %f, Bff: %f, Persistence: %d",
                  v15,
                  v9,
                  v50);
                v12 = SRWLock;
                --*(_WORD *)((char *)&SRWLock[334].Ptr + v64);
              }
            }
          }
          else
          {
            if ( Ptr_low < (((char *)SRWLock[v11 + 332].Ptr - (char *)Ptr) >> 3) - 1 )
              LOWORD(SRWLock[v11 + 334].Ptr) = Ptr_low + 1;
            Microsoft::Diagnostics::CThrottleMonitor::ThrottleProducerAtEventStore(
              (__int64)SRWLock,
              (char)v8[26].lpVtbl);
            v12 = SRWLock;
          }
          ReleaseSRWLockShared(v12);
          LeaveCriticalSection(lpCriticalSection);
        }
        if ( ((__int64)v8[24].lpVtbl & 0x10) == 0 )
        {
          try
          {
            QueryPerformanceCounter(&PerformanceCount);
            v16 = (double)(PerformanceCount.LowPart - LODWORD(v8[27].lpVtbl))
                / ((double)(int)*((_QWORD *)v55 + 98)
                 * 60.0);
            *(double *)&v64 = v16;
            if ( ((__int64)v8[24].lpVtbl & 0x20) != 0 )
            {
              SRWLocka = (PSRWLOCK)Microsoft::Diagnostics::Utils::GenerateGuidString(&v86, 1);
              std::wstring::operator=((void **)&v8[16].lpVtbl, &SRWLocka->Ptr);
              v17 = SRWLocka;
              if ( SRWLocka[3].Ptr >= (PVOID)8 )
              {
                operator delete(SRWLocka->Ptr);
                v17 = SRWLocka;
              }
              v17[3].Ptr = (PVOID)7;
              v17[2].Ptr = 0LL;
              LOWORD(v17->Ptr) = 0;
            }
            v51 = BYTE1(v8[26].lpVtbl);
            lpVtbl = (char)v8[26].lpVtbl;
            v80 = (LPCRITICAL_SECTION)((char *)qword_180143718 + 32);
            EnterCriticalSection((LPCRITICAL_SECTION)((char *)qword_180143718 + 32));
            v81 = 1;
            Microsoft::Diagnostics::CAsimovTriggerSerializer::SerializeTriggerToJsonObject((char *)v55 + 256, v87, v67);
            LOBYTE(v18) = lpVtbl;
            LOBYTE(v19) = v51;
            Microsoft::Diagnostics::CAsimovUploader::PersistEvent(v55, v87, v19, v18);
            if ( v88 >= 8 )
              operator delete(v87[0]);
            v88 = 7LL;
            v87[2] = 0LL;
            LOWORD(v87[0]) = 0;
            LeaveCriticalSection(v80);
            v8 = v67[0];
            LOBYTE(v67[0][24].lpVtbl) |= 0x10u;
            if ( v51 )
              Microsoft::Diagnostics::CAsimovUploader::TurnOnRealTimeTimer(v55);
            else
              Microsoft::Diagnostics::CAsimovUploader::TurnOnNormalTimer(v55);
          }
          catch ( ... )
          {
            v48 = wil::ResultFromCaughtException(v20);
            wil::details::in1diag3::Log_Hr(
              retaddr,
              1265LL,
              (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
              (const char *)v48);
            v7 = (_QWORD *)v59[1];
            v16 = *(double *)&v64;
            v26 = v66;
            v21 = v73;
            v3 = v68;
            v4 = v77;
            v8 = v67[0];
            v55 = v65;
            v58 = v70;
            v57 = (__int64 *)v69;
          }
        }
        TriggerId = Microsoft::Diagnostics::ITrigger::GetTriggerId(v8, v93);
        v23 = (_QWORD *)TriggerId;
        if ( TriggerId >= (unsigned __int64)v7 || v59[0] > TriggerId )
        {
          if ( v7 == v60 )
          {
            std::vector<std::wstring>::_Reserve(v59);
            v7 = (_QWORD *)v59[1];
          }
        }
        else
        {
          v24 = TriggerId - v59[0];
          if ( v7 == v60 )
          {
            std::vector<std::wstring>::_Reserve(v59);
            v7 = (_QWORD *)v59[1];
          }
          v23 = (_QWORD *)(v59[0] + (v24 & 0xFFFFFFFFFFFFFFE0uLL));
        }
        if ( v7 )
          std::wstring::wstring(v7, v23);
        v7 += 4;
        v59[1] = (__int64)v7;
        if ( v93[3] >= (void *)8 )
          operator delete(v93[0]);
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v67);
        v3 += 2;
      }
      if ( !*((_BYTE *)v26 + 25) )
      {
        v25 = (__int64 *)v26[2];
        if ( !*((_BYTE *)v25 + 25) )
        {
          do
          {
            v26 = v25;
            v25 = (__int64 *)*v25;
          }
          while ( !*((_BYTE *)v25 + 25) );
          goto LABEL_2;
        }
        for ( i = (__int64 *)v26[1]; !*((_BYTE *)i + 25) && v26 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v26 = i;
        v26 = i;
        v66 = i;
      }
    }
    v28 = qword_180143768;
    EnterCriticalSection(qword_180143768);
    ++v28[1].OwningThread;
    *(double *)&v28[2].LockCount = v16 + *(double *)&v28[2].LockCount;
    LeaveCriticalSection(v28);
    v29 = v58;
    if ( !*v58 || (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*v58 + 272LL))(*v58) )
      goto LABEL_75;
    v30 = *(_BYTE ***)(*v57 + 32);
    v31 = v30[8];
    v32 = *v31;
    if ( *v31 == *v30[6] )
    {
      v33 = &Microsoft::Diagnostics::CAsimovTriggerSerializer::k_scenarioCompletedEventName;
    }
    else
    {
      if ( v32 != *v30[2] )
      {
        if ( v32 == *v30[4] )
        {
          v33 = (__int64 *)&Microsoft::Diagnostics::CAsimovTriggerSerializer::k_scenarioFailedEventName;
          goto LABEL_59;
        }
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          136LL,
          (__int64)"base\\diagnosis\\diagtrack\\matchengine\\scenariostatemodel.cpp",
          (const char *)0x139F);
      }
      v33 = &Microsoft::Diagnostics::CAsimovTriggerSerializer::k_scenarioCancelledEventName;
    }
LABEL_59:
    v34 = 1;
    *(double *)v61 = DOUBLE_N1_0;
    v62 = 0xFFFF;
    v63 = 0;
    if ( (unsigned __int64)v33[3] < 8 )
      v35 = (__int64)v33;
    else
      v35 = *v33;
    if ( (unsigned __int8)Microsoft::Diagnostics::CAsimovUploader::IsSyntheticEventTypeSampledIn(
                            v35,
                            0LL,
                            0LL,
                            0x800000000000LL,
                            v61) )
    {
      v34 = 0;
      v36 = (_RTL_CRITICAL_SECTION *)((char *)qword_180143718 + 32);
      v75 = (_RTL_CRITICAL_SECTION *)((char *)qword_180143718 + 32);
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)qword_180143718 + 32));
      v76 = 1;
      ScenarioPath = Microsoft::Diagnostics::CInFlightScenario::GetScenarioPath(*v57, v85);
      v72 = 0LL;
      v38 = v57[1];
      v39 = *v57;
      if ( v38 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v38 + 8), 1u);
        v36 = v75;
      }
      std::_Ptr_base<CHttpRequest>::_Reset0(&v72, v39, v38);
      v74 = 0LL;
      v40 = v58[1];
      v41 = *v58;
      if ( v40 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v40 + 8), 1u);
        v36 = v75;
      }
      std::_Ptr_base<CHttpRequest>::_Reset0(&v74, v41, v40);
      Microsoft::Diagnostics::CAsimovTriggerSerializer::SerializeSyntheticScenarioEventToJsonObject(
        (_DWORD)v55 + 256,
        (int)v89,
        (int)v61,
        (int)v33,
        &v74,
        &v72,
        (__int64)v59,
        ScenarioPath);
      std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Tidy(v85);
      LOBYTE(v42) = BYTE1(v62);
      LOBYTE(v43) = v62;
      Microsoft::Diagnostics::CAsimovUploader::PersistEvent(v55, v89, v43, v42);
      if ( v91 >= 8 )
        operator delete(*(void **)v89);
      v91 = 7LL;
      v90 = 0LL;
      LOWORD(v89[0]) = 0;
      LeaveCriticalSection(v36);
      if ( (_BYTE)v62 )
        Microsoft::Diagnostics::CAsimovUploader::TurnOnRealTimeTimer(v55);
      else
        Microsoft::Diagnostics::CAsimovUploader::TurnOnNormalTimer(v55);
      v29 = v58;
    }
    v92 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v29 + 32LL))(*v29);
    if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
    {
      LODWORD(v49) = v34 != 0 ? 0x80004005 : 0;
      v45 = v57;
      Template_jjq(v44, &DTSQMLogger_UploadScenario, (__int64)&v92, *v57, (__int64)v49);
LABEL_76:
      std::vector<std::wstring>::~vector<std::wstring>((__int64)v59);
      goto LABEL_83;
    }
LABEL_75:
    v45 = v57;
    goto LABEL_76;
  }
  catch ( ... )
  {
    v56 = wil::ResultFromCaughtException(v46);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52C,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      (const char *)v56);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v70);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v69);
    return v56;
  }
LABEL_83:
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v29);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v45);
  return 0LL;
}
