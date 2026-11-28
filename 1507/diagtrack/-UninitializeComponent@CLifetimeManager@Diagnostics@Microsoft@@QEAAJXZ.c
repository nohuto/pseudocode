/*
 * XREFs of ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000353C
 * Callers:
 *     ?HandleStopEvent@@YAJXZ @ 0x1800083B8 (-HandleStopEvent@@YAJXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180008A00 (-StandaloneMain@@YAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x180008B88 (-UploadEtlFilesMain@@YAXXZ.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$1 @ 0x1800DE4C4 (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--catch$1.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003E50 (--_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180004000 (--_GCEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x180004B00 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Mi.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x180005094 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@M.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??1CExtensionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007160 (--1CExtensionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?SetDiagTrackStatus@Utils@Diagnostics@Microsoft@@SAXW4DT_STATUS@@@Z @ 0x180014970 (-SetDiagTrackStatus@Utils@Diagnostics@Microsoft@@SAXW4DT_STATUS@@@Z.c)
 *     ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18001F6AC (-UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23.c)
 *     ?WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180028FF0 (-WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800297AC (-WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$list@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18002A65C (--1-$list@U-$pair@QEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_delete@.c)
 *     ??1TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002D264 (--1TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180030B64 (-WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003A744 (--1CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800479E0 (-SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x18005F5B4 (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x180060AB8 (--1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180060EB8 (-EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007ECE8 (--1CTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_M@YAXPEAX_KHP6AX0@Z@Z @ 0x1800DD4E4 (--_M@YAXPEAX_KHP6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent(
        Microsoft::Diagnostics::CLifetimeManager *this)
{
  Microsoft::Diagnostics::CLifetimeManager *v1; // rsi
  __int64 v2; // rdx
  Microsoft::Diagnostics::CScenarioManager *v3; // rcx
  void *v4; // rcx
  signed int LastError; // eax
  int v6; // edx
  unsigned int v7; // r8d
  unsigned __int64 v8; // rcx
  void *v9; // rcx
  signed int v10; // eax
  int v11; // edx
  unsigned int v12; // r8d
  unsigned __int64 v13; // rcx
  __int64 v14; // rcx
  void *v15; // rcx
  signed int v16; // eax
  int v17; // edx
  unsigned int v18; // r8d
  unsigned __int64 v19; // rcx
  __int64 v20; // rdi
  _TP_WORK *v21; // r14
  Microsoft::Diagnostics::CAsimovUploader *v22; // rcx
  __int64 v23; // rbx
  _TP_TIMER *v24; // rcx
  void *v25; // rbx
  void *v26; // rbx
  Microsoft::Diagnostics::CTriggerListener *v27; // rcx
  char *v28; // r14
  char *v29; // r15
  void *v30; // rcx
  signed int v31; // eax
  int v32; // edx
  unsigned int v33; // r8d
  unsigned __int64 v34; // rcx
  void (__fastcall ***v35)(_QWORD, __int64); // rdi
  __int64 v36; // rdi
  void (__fastcall ***v37)(_QWORD, __int64); // rdi
  void (__fastcall ***v38)(_QWORD, __int64); // rdi
  Microsoft::Diagnostics::CEscalationEngine *v39; // rcx
  _QWORD *v40; // rbx
  HKEY v41; // rcx
  LSTATUS v42; // eax
  LSTATUS v43; // edi
  signed int v44; // eax
  int v45; // edx
  unsigned int v46; // r8d
  unsigned __int64 v47; // rcx
  void *v48; // rbx
  __int64 v49; // rbx
  _TP_TIMER *v50; // rcx
  _RTL_CRITICAL_SECTION *v51; // rbx
  __int64 v52; // rbx
  struct Microsoft::Diagnostics::ISettingReceiver *v53; // rbx
  void *v54; // rbx
  __int64 v55; // rbx
  _TP_TIMER *v56; // rcx
  void *v57; // rcx
  __int64 v58; // rbx
  unsigned __int64 FileTimeAsULL; // rax
  __int64 v60; // rbx
  void (__fastcall ***v61)(_QWORD, __int64); // rdi
  wil *v62; // rcx
  __int64 result; // rax
  int v64; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v66; // [rsp+60h] [rbp+8h]

  v1 = this;
  try
  {
    LOBYTE(this) = 4;
    Microsoft::Diagnostics::Utils::SetDiagTrackStatus(this);
    if ( *((_BYTE *)v1 + 278) )
    {
      v3 = (Microsoft::Diagnostics::CScenarioManager *)*((_QWORD *)v1 + 8);
      if ( v3 )
        Microsoft::Diagnostics::CScenarioManager::SerializeETWForwarders(v3);
    }
    if ( *((_QWORD *)v1 + 13) )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)v1 + 11) + 248LL));
      WaitForSingleObject(*((HANDLE *)v1 + 13), 0xFFFFFFFF);
      v4 = (void *)*((_QWORD *)v1 + 13);
      if ( v4 )
      {
        if ( !CloseHandle(v4) )
        {
          LastError = GetLastError();
          v8 = (unsigned __int16)LastError | 0x80070000;
          if ( LastError <= 0 )
            v8 = (unsigned int)LastError;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v8, v6, v7);
          __debugbreak();
        }
        *((_QWORD *)v1 + 13) = 0LL;
      }
    }
    if ( *((_BYTE *)v1 + 277) )
      *(_BYTE *)(*((_QWORD *)v1 + 5) + 48LL) = 1;
    if ( *((_QWORD *)v1 + 7) )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)v1 + 5) + 8LL));
      WaitForSingleObject(*((HANDLE *)v1 + 7), 0xFFFFFFFF);
      v9 = (void *)*((_QWORD *)v1 + 7);
      if ( v9 )
      {
        if ( !CloseHandle(v9) )
        {
          v10 = GetLastError();
          v13 = (unsigned __int16)v10 | 0x80070000;
          if ( v10 <= 0 )
            v13 = (unsigned int)v10;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v13, v11, v12);
          __debugbreak();
        }
        *((_QWORD *)v1 + 7) = 0LL;
      }
    }
    if ( *((_BYTE *)v1 + 277) )
    {
      v14 = *((_QWORD *)v1 + 23);
      if ( v14 )
      {
        _InterlockedExchange((volatile __int32 *)(v14 + 76), 1);
        SetEvent(*(HANDLE *)(v14 + 96));
      }
    }
    if ( *((_QWORD *)v1 + 10) )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)v1 + 8) + 72LL));
      WaitForSingleObject(*((HANDLE *)v1 + 10), 0xFFFFFFFF);
      v15 = (void *)*((_QWORD *)v1 + 10);
      if ( v15 )
      {
        if ( !CloseHandle(v15) )
        {
          v16 = GetLastError();
          v19 = (unsigned __int16)v16 | 0x80070000;
          if ( v16 <= 0 )
            v19 = (unsigned int)v16;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v19, v17, v18);
          __debugbreak();
        }
        *((_QWORD *)v1 + 10) = 0LL;
      }
    }
    v20 = *((_QWORD *)v1 + 19);
    if ( v20 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)(v20 + 176));
      SetEvent(*(HANDLE *)(v20 + 8));
      v21 = *(_TP_WORK **)(v20 + 128);
      *(_QWORD *)(v20 + 128) = 0LL;
      LeaveCriticalSection((LPCRITICAL_SECTION)(v20 + 176));
      if ( v21 )
      {
        WaitForThreadpoolWorkCallbacks(v21, 1);
        CloseThreadpoolWork(v21);
      }
    }
    v22 = (Microsoft::Diagnostics::CAsimovUploader *)*((_QWORD *)v1 + 23);
    if ( v22 )
      Microsoft::Diagnostics::CAsimovUploader::EndThreadsAndTimers(v22);
    v23 = *((_QWORD *)v1 + 31);
    if ( v23 )
    {
      v24 = *(_TP_TIMER **)(v23 + 56);
      if ( v24 )
      {
        SetThreadpoolTimer(v24, 0LL, 0, 0);
        WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)(v23 + 56), 1);
        CloseThreadpoolTimer(*(PTP_TIMER *)(v23 + 56));
        *(_QWORD *)(v23 + 56) = 0LL;
      }
    }
    v25 = (void *)*((_QWORD *)v1 + 22);
    if ( v25 )
    {
      Microsoft::Diagnostics::CMetadataEngine::~CMetadataEngine(*((Microsoft::Diagnostics::CMetadataEngine **)v1 + 22));
      operator delete(v25);
    }
    *((_QWORD *)v1 + 22) = 0LL;
    v26 = (void *)*((_QWORD *)v1 + 20);
    if ( v26 )
    {
      Microsoft::Diagnostics::CTraceManager::~CTraceManager(*((Microsoft::Diagnostics::CTraceManager **)v1 + 20));
      operator delete(v26);
    }
    *((_QWORD *)v1 + 20) = 0LL;
    v27 = (Microsoft::Diagnostics::CTriggerListener *)*((_QWORD *)v1 + 11);
    if ( v27 )
      Microsoft::Diagnostics::CTriggerListener::`scalar deleting destructor'(v27, v2);
    *((_QWORD *)v1 + 11) = 0LL;
    v28 = (char *)*((_QWORD *)v1 + 5);
    if ( v28 )
    {
      v29 = v28 + 16;
      std::_Tree<std::_Tmap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>,lessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>>,0>>::_Erase(
        v28 + 16,
        *(_QWORD *)(*((_QWORD *)v28 + 2) + 8LL));
      *(_QWORD *)(*(_QWORD *)v29 + 8LL) = *(_QWORD *)v29;
      **(_QWORD **)v29 = *(_QWORD *)v29;
      *(_QWORD *)(*(_QWORD *)v29 + 16LL) = *(_QWORD *)v29;
      *((_QWORD *)v28 + 3) = 0LL;
      operator delete(*((void **)v28 + 2));
      *(_QWORD *)v28 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      v30 = (void *)*((_QWORD *)v28 + 1);
      if ( v30 )
      {
        if ( !CloseHandle(v30) )
        {
          v31 = GetLastError();
          v34 = (unsigned __int16)v31 | 0x80070000;
          if ( v31 <= 0 )
            v34 = (unsigned int)v31;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v34, v32, v33);
          __debugbreak();
        }
        *((_QWORD *)v28 + 1) = 0LL;
      }
      operator delete(v28);
    }
    *((_QWORD *)v1 + 5) = 0LL;
    v35 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)v1 + 14);
    if ( v35 )
      (**v35)(*((_QWORD *)v1 + 14), 1LL);
    *((_QWORD *)v1 + 14) = 0LL;
    v36 = *((_QWORD *)v1 + 8);
    if ( v36 )
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v36 + 16LL))(*((_QWORD *)v1 + 8), 1LL);
    *((_QWORD *)v1 + 8) = 0LL;
    v37 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)v1 + 28);
    if ( v37 )
      (**v37)(*((_QWORD *)v1 + 28), 1LL);
    *((_QWORD *)v1 + 28) = 0LL;
    v38 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)v1 + 29);
    if ( v38 )
      (**v38)(*((_QWORD *)v1 + 29), 1LL);
    *((_QWORD *)v1 + 29) = 0LL;
    v39 = (Microsoft::Diagnostics::CEscalationEngine *)*((_QWORD *)v1 + 19);
    if ( v39 )
      Microsoft::Diagnostics::CEscalationEngine::`scalar deleting destructor'(v39, v2);
    *((_QWORD *)v1 + 19) = 0LL;
    v40 = (_QWORD *)*((_QWORD *)v1 + 21);
    if ( v40 )
    {
      *v40 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
      v41 = (HKEY)v40[1];
      if ( v41 )
      {
        v42 = RegCloseKey(v41);
        v43 = v42;
        if ( v42 )
          SetLastError(v42);
        if ( v43 )
        {
          v44 = GetLastError();
          v47 = (unsigned __int16)v44 | 0x80070000;
          if ( v44 <= 0 )
            v47 = (unsigned int)v44;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v47, v45, v46);
          __debugbreak();
        }
        v40[1] = 0LL;
      }
      operator delete(v40);
    }
    *((_QWORD *)v1 + 21) = 0LL;
    v48 = (void *)*((_QWORD *)v1 + 23);
    if ( v48 )
    {
      Microsoft::Diagnostics::CAsimovUploader::~CAsimovUploader(*((Microsoft::Diagnostics::CAsimovUploader **)v1 + 23));
      operator delete(v48);
    }
    *((_QWORD *)v1 + 23) = 0LL;
    v49 = *((_QWORD *)v1 + 31);
    if ( v49 )
    {
      v50 = *(_TP_TIMER **)(v49 + 56);
      if ( v50 )
      {
        SetThreadpoolTimer(v50, 0LL, 0, 0);
        WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)(v49 + 56), 1);
        CloseThreadpoolTimer(*(PTP_TIMER *)(v49 + 56));
        *(_QWORD *)(v49 + 56) = 0LL;
      }
      Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData::~TriggerBufferThrottleData((Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData *)(v49 + 5296));
      `eh vector destructor iterator'(
        (void *)(v49 + 64),
        0xA38uLL,
        2,
        (void (*)(void *))Microsoft::Diagnostics::CThrottleMonitor::EventStoreThrottleData::~EventStoreThrottleData);
      DeleteCriticalSection((LPCRITICAL_SECTION)(v49 + 8));
      operator delete((void *)v49);
    }
    *((_QWORD *)v1 + 31) = 0LL;
    v51 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)v1 + 27);
    if ( v51 )
    {
      Microsoft::Diagnostics::CLatencyData::WriteCurrentStateToRegistry((Microsoft::Diagnostics::CLatencyData *)v51);
      DeleteCriticalSection(v51 + 4);
      DeleteCriticalSection(v51 + 3);
      DeleteCriticalSection(v51);
      operator delete(v51);
    }
    *((_QWORD *)v1 + 27) = 0LL;
    v52 = *((_QWORD *)v1 + 17);
    if ( v52 )
    {
      LOBYTE(v2) = 1;
      Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(v52, v2);
      Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(v52, 0LL);
      DeleteCriticalSection((LPCRITICAL_SECTION)(v52 + 32));
      `eh vector destructor iterator'(
        (void *)v52,
        8uLL,
        4,
        std::unique_ptr<Microsoft::Diagnostics::CRingBuffer>::~unique_ptr<Microsoft::Diagnostics::CRingBuffer>);
      operator delete((void *)v52);
    }
    *((_QWORD *)v1 + 17) = 0LL;
    v53 = (struct Microsoft::Diagnostics::ISettingReceiver *)*((_QWORD *)v1 + 18);
    if ( v53 )
    {
      *(_QWORD *)v53 = &Microsoft::Diagnostics::CPiiHashSeedManager::`vftable';
      Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(
        (Microsoft::Diagnostics::CSettingsManager *)pv,
        v53);
      operator delete(v53);
    }
    *((_QWORD *)v1 + 18) = 0LL;
    v54 = (void *)*((_QWORD *)v1 + 24);
    if ( v54 )
    {
      Microsoft::Diagnostics::CExtensionManager::~CExtensionManager(*((Microsoft::Diagnostics::CExtensionManager **)v1
                                                                    + 24));
      operator delete(v54);
    }
    *((_QWORD *)v1 + 24) = 0LL;
    v55 = *((_QWORD *)v1 + 30);
    if ( v55 )
    {
      *(_QWORD *)v55 = &Microsoft::Diagnostics::CSystemStateManager::`vftable';
      Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(
        (Microsoft::Diagnostics::CSettingsManager *)pv,
        (struct Microsoft::Diagnostics::ISettingReceiver *)v55);
      v56 = *(_TP_TIMER **)(v55 + 112);
      if ( v56 )
      {
        SetThreadpoolTimer(v56, 0LL, 0, 0);
        WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)(v55 + 112), 1);
        CloseThreadpoolTimer(*(PTP_TIMER *)(v55 + 112));
        *(_QWORD *)(v55 + 112) = 0LL;
      }
      DeleteCriticalSection((LPCRITICAL_SECTION)(v55 + 160));
      v57 = *(void **)(v55 + 64);
      if ( v57 )
      {
        operator delete(v57);
        *(_QWORD *)(v55 + 64) = 0LL;
        *(_QWORD *)(v55 + 72) = 0LL;
        *(_QWORD *)(v55 + 80) = 0LL;
      }
      std::list<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>::~list<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>(v55 + 48);
      DeleteCriticalSection((LPCRITICAL_SECTION)(v55 + 8));
      operator delete((void *)v55);
    }
    *((_QWORD *)v1 + 30) = 0LL;
    v58 = *((_QWORD *)v1 + 26);
    if ( v58 )
    {
      FileTimeAsULL = Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
      if ( *(_DWORD *)(v58 + 32) )
      {
        if ( *(_DWORD *)(v58 + 32) == 1 )
          *(_DWORD *)(v58 + 40) += (FileTimeAsULL - *(_QWORD *)(v58 + 16)) / 0x989680;
      }
      else
      {
        *(_DWORD *)(v58 + 36) += (FileTimeAsULL - *(_QWORD *)(v58 + 16)) / 0x989680;
      }
      Microsoft::Diagnostics::CConnectivityHeartBeat::WriteCurrentStateToRegistry((Microsoft::Diagnostics::CConnectivityHeartBeat *)v58);
      DeleteCriticalSection((LPCRITICAL_SECTION)(v58 + 48));
      operator delete((void *)v58);
    }
    *((_QWORD *)v1 + 26) = 0LL;
    v60 = *((_QWORD *)v1 + 25);
    if ( v60 )
    {
      Microsoft::Diagnostics::CHeartBeat::WriteCurrentStateToRegistry(*((Microsoft::Diagnostics::CHeartBeat **)v1 + 25));
      DeleteCriticalSection((LPCRITICAL_SECTION)(v60 + 144));
      if ( *(_QWORD *)(v60 + 128) >= 8uLL )
        operator delete(*(void **)(v60 + 104));
      *(_QWORD *)(v60 + 128) = 7LL;
      *(_QWORD *)(v60 + 120) = 0LL;
      *(_WORD *)(v60 + 104) = 0;
      operator delete((void *)v60);
    }
    *((_QWORD *)v1 + 25) = 0LL;
    v61 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)v1 + 4);
    if ( v61 )
      (**v61)(*((_QWORD *)v1 + 4), 1LL);
    *((_QWORD *)v1 + 4) = 0LL;
    Microsoft::Diagnostics::Utils::SetDiagTrackStatus(0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    v66 = wil::ResultFromCaughtException(v62);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C8,
      (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
      (const char *)v66,
      v64);
    return v66;
  }
  return result;
}
