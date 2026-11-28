/*
 * XREFs of ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18007F4DC
 * Callers:
 *     ?UpdateTraceState@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180046B28 (-UpdateTraceState@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEA_N@Z @ 0x18007FD20 (-RemoveAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEA_N@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F58C (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAI@Z @ 0x18001F460 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch_ea_18001F460.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007EEB4 (-CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007FAE4 (-CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetForcePickAOT@CTraceManager@Diagnostics@Microsoft@@AEAA?AU_GUID@@XZ @ 0x180081258 (-GetForcePickAOT@CTraceManager@Diagnostics@Microsoft@@AEAA-AU_GUID@@XZ.c)
 *     ?SaveCurrentAotToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180081428 (-SaveCurrentAotToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??A?$map@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEB_K@Z @ 0x180082CD0 (--A-$map@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less@_K@2@V-$allocat.c)
 *     ?_Get_bits@?$_Rng_from_urng@IV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@std@@@std@@AEAAIXZ @ 0x180083480 (-_Get_bits@-$_Rng_from_urng@IV-$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0.c)
 *     Template_jxqxq @ 0x180083C0C (Template_jxqxq.c)
 *     ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800842EC (-StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV-$basic_string@GU-$char_traits@.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800DE0B0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CTraceManager::StartAOT(_RTL_CRITICAL_SECTION *this, bool *a2)
{
  unsigned __int64 i; // rbx
  Microsoft::Diagnostics::CTraceManager *v5; // rcx
  _RTL_CRITICAL_SECTION_DEBUG *v6; // rax
  PRTL_CRITICAL_SECTION_DEBUG j; // rdx
  wil *v8; // rcx
  __int64 result; // rax
  bool v10; // di
  _FILETIME FileTimeAsULL; // rax
  DWORD dwLowDateTime; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r9
  NTSTATUS v16; // eax
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rax
  _RTL_CRITICAL_SECTION *CriticalSection; // rcx
  PRTL_CRITICAL_SECTION_DEBUG v19; // rdx
  unsigned int v20; // eax
  ULONG_PTR SpinCount; // r14
  __int64 v22; // rax
  __int64 v23; // r9
  int started; // eax
  int v25; // edx
  int v26; // ecx
  int v27; // r14d
  PRTL_CRITICAL_SECTION_DEBUG k; // rdi
  ULONG_PTR v29; // r14
  __int64 v30; // rax
  __int64 v31; // r9
  int v32; // eax
  int v33; // edx
  int v34; // ecx
  unsigned int v35; // [rsp+40h] [rbp-1428h] BYREF
  UCHAR pbBuffer[8]; // [rsp+48h] [rbp-1420h] BYREF
  __int64 v37; // [rsp+50h] [rbp-1418h]
  _RTL_CRITICAL_SECTION *v38; // [rsp+58h] [rbp-1410h]
  char v39; // [rsp+60h] [rbp-1408h]
  unsigned __int16 v40[4]; // [rsp+68h] [rbp-1400h] BYREF
  __int64 v41; // [rsp+70h] [rbp-13F8h]
  __int64 v42; // [rsp+78h] [rbp-13F0h]
  unsigned __int64 v43; // [rsp+80h] [rbp-13E8h]
  struct _GUID v44; // [rsp+88h] [rbp-13E0h] BYREF
  int v45; // [rsp+A0h] [rbp-13C8h] BYREF
  _DWORD v46[1251]; // [rsp+A4h] [rbp-13C4h]
  wil::details::in1diag3 *retaddr; // [rsp+1468h] [rbp+0h]

  v37 = -2LL;
  try
  {
    v38 = this;
    EnterCriticalSection(this);
    v39 = 1;
    *a2 = 0;
    i = *(_QWORD *)&this[3].LockCount;
    Microsoft::Diagnostics::CTraceManager::GetForcePickAOT(v5, &v44);
    if ( *(_OWORD *)&v44 != *(_OWORD *)&GUID_NULL )
    {
      for ( i = (unsigned __int64)this[3].DebugInfo;
            i != *(_QWORD *)&this[3].LockCount
         && (*(_QWORD *)(i + 8) != *(_QWORD *)&v44.Data1 || *(_QWORD *)(i + 16) != *(_QWORD *)v44.Data4);
            i += 48LL )
      {
        ;
      }
    }
    v6 = *(_RTL_CRITICAL_SECTION_DEBUG **)&this[3].LockCount;
    if ( (_RTL_CRITICAL_SECTION_DEBUG *)i == v6 )
    {
      if ( this[3].SpinCount != *(_QWORD *)&GUID_NULL.Data1
        || this[4].DebugInfo != *(PRTL_CRITICAL_SECTION_DEBUG *)GUID_NULL.Data4 )
      {
        for ( j = this[3].DebugInfo;
              j != v6
           && (j->CriticalSection != (_RTL_CRITICAL_SECTION *)this[3].SpinCount
            || j->ProcessLocksList.Flink != (_LIST_ENTRY *)this[4].DebugInfo);
              ++j )
        {
          ;
        }
        if ( j != v6 )
          goto LABEL_21;
      }
    }
    else if ( this[3].SpinCount == *(_QWORD *)&v44.Data1
           && this[4].DebugInfo == *(PRTL_CRITICAL_SECTION_DEBUG *)v44.Data4 )
    {
      goto LABEL_21;
    }
    Microsoft::Diagnostics::CTraceManager::CancelAOT(this);
    if ( this[3].DebugInfo == *(PRTL_CRITICAL_SECTION_DEBUG *)&this[3].LockCount )
    {
LABEL_21:
      LeaveCriticalSection(this);
      return 0LL;
    }
    v43 = 7LL;
    v42 = 0LL;
    v40[0] = 0;
    std::wstring::assign((void **)v40, (char *)L"ForceRunAOT", 0xBuLL);
    v10 = !Microsoft::Diagnostics::Utils::IsTestHookEnabled(v40);
    if ( v43 >= 8 )
      operator delete(*(void **)v40);
    if ( !v10 )
      goto LABEL_35;
    FileTimeAsULL = Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
    if ( *(_QWORD *)&FileTimeAsULL - *(_QWORD *)&this[5].LockCount < 0x19254D38000uLL )
    {
      LeaveCriticalSection(this);
      return 0LL;
    }
    *(_FILETIME *)&this[5].LockCount = FileTimeAsULL;
    v35 = 5;
    v43 = 7LL;
    v42 = 0LL;
    v40[0] = 0;
    std::wstring::assign((void **)v40, (char *)L"PercentageOfAlwaysOnTraceRunning", 0x20uLL);
    Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, (__int64)v40, &v35);
    if ( v43 >= 8 )
      operator delete(*(void **)v40);
    dwLowDateTime = Microsoft::Diagnostics::Utils::GetFileTimeAsULL().dwLowDateTime;
    v46[1248] = -1;
    v46[0] = dwLowDateTime;
    LODWORD(v13) = 1;
    v14 = 1LL;
    v15 = 624LL;
    do
    {
      v46[v14] = v13 + 1812433253 * (dwLowDateTime ^ (dwLowDateTime >> 30));
      dwLowDateTime = v13 + 1812433253 * (dwLowDateTime ^ (dwLowDateTime >> 30));
      v13 = (unsigned int)(v13 + 1);
      ++v14;
    }
    while ( v14 < 624 );
    v45 = 624;
    *(_QWORD *)v40 = &v45;
    v41 = 32LL;
    LODWORD(v42) = -1;
    do
    {
      LODWORD(v15) = std::_Rng_from_urng<unsigned int,std::mersenne_twister_engine<unsigned int,32,624,397,31,2567483615,11,4294967295,7,2636928640,15,4022730752,18,1812433253>>::_Get_bits(
                       v40,
                       v14,
                       v13,
                       v15);
      v13 = 42524428LL;
      LODWORD(v14) = (1148159575 * (unsigned __int64)(unsigned int)v15) >> 32;
    }
    while ( (unsigned int)v15 / 0x65 >= 0x288DF0C );
    if ( (unsigned int)v15 % 0x65 > v35 )
    {
      LeaveCriticalSection(this);
      result = 0LL;
    }
    else
    {
LABEL_35:
      if ( i == *(_QWORD *)&this[3].LockCount )
      {
        v16 = BCryptGenRandom(0LL, pbBuffer, 8u, 3u);
        if ( v16 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1899LL,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)(unsigned int)v16);
        i = (unsigned __int64)&this[3].DebugInfo[*(_QWORD *)pbBuffer
                                               % (unsigned __int64)((signed __int64)(*(_QWORD *)&this[3].LockCount
                                                                                   - (unsigned __int64)this[3].DebugInfo)
                                                                  / 48)];
      }
      DebugInfo = this[1].DebugInfo;
      CriticalSection = DebugInfo->CriticalSection;
      v19 = DebugInfo;
      while ( !BYTE1(CriticalSection->LockSemaphore) )
      {
        if ( CriticalSection->SpinCount >= *(_QWORD *)i )
        {
          v19 = (PRTL_CRITICAL_SECTION_DEBUG)CriticalSection;
          CriticalSection = (_RTL_CRITICAL_SECTION *)CriticalSection->DebugInfo;
        }
        else
        {
          CriticalSection = (_RTL_CRITICAL_SECTION *)CriticalSection->OwningThread;
        }
      }
      if ( v19 == DebugInfo || *(_QWORD *)i < *(_QWORD *)&v19->EntryCount )
        v19 = this[1].DebugInfo;
      if ( v19 == DebugInfo )
      {
        v20 = wil::verify_hresult<long>(0x87C51006);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          342LL,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)v20);
      }
      Microsoft::Diagnostics::CTraceManager::CreateTracers(this);
      SpinCount = this[4].SpinCount;
      v22 = std::map<unsigned __int64,std::wstring>::operator[](&this[1], i);
      LOBYTE(v23) = *(_BYTE *)(i + 44);
      started = Microsoft::Diagnostics::CTracer::StartTracing(SpinCount, i + 8, v22, v23);
      v27 = started;
      if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
        Template_jxqxq(v26, v25, i + 8, *(_QWORD *)i, *(_DWORD *)(i + 40), *(_QWORD *)(i + 32), started);
      if ( v27 >= 0 )
        goto LABEL_61;
      for ( k = this[3].DebugInfo; k != *(PRTL_CRITICAL_SECTION_DEBUG *)&this[3].LockCount; ++k )
      {
        v29 = this[4].SpinCount;
        v30 = std::map<unsigned __int64,std::wstring>::operator[](&this[1], k);
        LOBYTE(v31) = k->CreatorBackTraceIndexHigh;
        v32 = Microsoft::Diagnostics::CTracer::StartTracing(v29, &k->CriticalSection, v30, v31);
        v27 = v32;
        if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
          Template_jxqxq(v34, v33, (_DWORD)k + 8, *(_QWORD *)&k->Type, k->Flags, *(_QWORD *)&k->EntryCount, v32);
        if ( v27 >= 0 )
        {
          i = (unsigned __int64)k;
          break;
        }
      }
      if ( v27 >= 0 )
      {
LABEL_61:
        *(_OWORD *)&this[3].LockSemaphore = *(_OWORD *)i;
        *(_OWORD *)&this[4].DebugInfo = *(_OWORD *)(i + 16);
        *(_OWORD *)&this[4].OwningThread = *(_OWORD *)(i + 32);
        LODWORD(this[4].LockSemaphore) = 0;
        this[4].OwningThread = (HANDLE)-1LL;
        *(_QWORD *)&this[4].LockCount = time(0LL);
        Microsoft::Diagnostics::CTraceManager::SaveCurrentAotToRegistry((Microsoft::Diagnostics::CTraceManager *)this);
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (__int64)&this[3].SpinCount,
          (__int64)&GUID_NULL,
          0xFu,
          0x514u,
          0,
          1u,
          L"AOT started successfully");
        *a2 = 1;
        LeaveCriticalSection(this);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x172,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
          (const char *)(unsigned int)v27);
        LeaveCriticalSection(this);
        result = (unsigned int)v27;
      }
    }
  }
  catch ( ... )
  {
    v35 = wil::ResultFromCaughtException(v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x187,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v35);
    return v35;
  }
  return result;
}
