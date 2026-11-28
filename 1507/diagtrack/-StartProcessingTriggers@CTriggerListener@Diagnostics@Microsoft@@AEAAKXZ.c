/*
 * XREFs of ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003985C
 * Callers:
 *     ?StartThread@CTriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x180039850 (-StartThread@CTriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?_Reserve@?$vector@PEAVIExtension@Diagnostics@Microsoft@@V?$allocator@PEAVIExtension@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800075A0 (-_Reserve@-$vector@PEAVIExtension@Diagnostics@Microsoft@@V-$allocator@PEAVIExtension@Diagnostics.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000AD30 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$ScopeExit@V_lambda_c3c56865c15f372e3bcc21ef276bc06b_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_c3c56865c15f372e3bcc21ef276bc06b_@@@details@0@$$QEAV_lambda_c3c56865c15f372e3bcc21ef276bc06b_@@@Z @ 0x180018C2C (--$ScopeExit@V_lambda_c3c56865c15f372e3bcc21ef276bc06b_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_c3c56.c)
 *     _lambda_f3f7deea9860f3d300d17ff5c23480cc_::operator() @ 0x180039F20 (_lambda_f3f7deea9860f3d300d17ff5c23480cc_--operator().c)
 *     ?push_back@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x18003A054 (-push_back@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z.c)
 *     ?GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x18003A1DC (-GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@U_GUID@@V.c)
 *     ?GetConsumer@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x18003A41C (-GetConsumer@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@.c)
 *     ?GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1800409BC (-GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$shared_ptr@VIForwarder.c)
 *     ?ResetThrottleManager@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005CFF0 (-ResetThrottleManager@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddForwarder@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@Z @ 0x18005D070 (-AddForwarder@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIForwarder@Diagnostics@M.c)
 *     ?EnableAllDisabledForwarders@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005D208 (-EnableAllDisabledForwarders@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers(HANDLE *this)
{
  HANDLE *v1; // r15
  HANDLE WaitableTimer; // rdi
  const char *v3; // r9
  HANDLE CurrentThread; // rax
  int v5; // r13d
  HANDLE *v6; // r14
  HANDLE *v7; // r12
  HANDLE v8; // rax
  HANDLE v9; // rax
  wil *v10; // rcx
  signed int LastError; // eax
  unsigned __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rbx
  DWORD v15; // eax
  wil *v16; // rcx
  unsigned int i; // ebx
  __int64 *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  _QWORD *v21; // rbx
  _QWORD *v22; // rdi
  signed int v23; // eax
  unsigned __int64 v24; // rcx
  Microsoft::Diagnostics::CTriggerBuffer *v25; // rbx
  _QWORD *v26; // rdi
  __int64 v27; // r15
  __int64 v28; // r14
  __int64 v29; // rax
  const char *v30; // r9
  HANDLE *v31; // rbx
  __int64 v32; // r15
  unsigned __int64 v33; // rdi
  const char *v34; // r9
  int v36; // eax
  int v37; // [rsp+40h] [rbp-148h]
  unsigned int v38; // [rsp+40h] [rbp-148h]
  HANDLE *lpHandles[2]; // [rsp+48h] [rbp-140h] BYREF
  HANDLE *v40; // [rsp+58h] [rbp-130h]
  HANDLE hTimer; // [rsp+60h] [rbp-128h]
  __int64 v42; // [rsp+68h] [rbp-120h] BYREF
  _QWORD v43[2]; // [rsp+70h] [rbp-118h] BYREF
  __int128 v44; // [rsp+80h] [rbp-108h] BYREF
  void **v45; // [rsp+90h] [rbp-F8h] BYREF
  HANDLE hObject; // [rsp+98h] [rbp-F0h]
  Microsoft::Diagnostics::CTriggerBuffer *v47; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v48; // [rsp+A8h] [rbp-E0h]
  char v49; // [rsp+B0h] [rbp-D8h]
  __int128 v50; // [rsp+B8h] [rbp-D0h] BYREF
  __int64 v51; // [rsp+C8h] [rbp-C0h]
  void *v52; // [rsp+D0h] [rbp-B8h] BYREF
  _BYTE *v53; // [rsp+D8h] [rbp-B0h]
  LARGE_INTEGER DueTime; // [rsp+E8h] [rbp-A0h] BYREF
  void **v55; // [rsp+F0h] [rbp-98h]
  void *v56; // [rsp+F8h] [rbp-90h]
  HANDLE v57; // [rsp+100h] [rbp-88h] BYREF
  __int128 v58; // [rsp+108h] [rbp-80h] BYREF
  void *v59[4]; // [rsp+118h] [rbp-70h] BYREF
  HANDLE Handles[3]; // [rsp+138h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v59[3] = (void *)-2LL;
  v1 = this;
  *(_QWORD *)&v44 = this;
  v50 = 0LL;
  v51 = 0LL;
  *(_QWORD *)&v58 = this;
  *((_QWORD *)&v58 + 1) = &v50;
  wil::ScopeExit<_lambda_c3c56865c15f372e3bcc21ef276bc06b_>((__int64)&v47, &v58);
  try
  {
    WaitableTimer = CreateWaitableTimerExW(0LL, 0LL, 0, 0x1F0003u);
    hTimer = WaitableTimer;
    if ( !WaitableTimer )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x68,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\triggerlistener.cpp",
        v3);
    v55 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    v56 = WaitableTimer;
    Handles[0] = v1[31];
    Handles[1] = *((HANDLE *)qword_1801436D0 + 19);
    Handles[2] = WaitableTimer;
    CurrentThread = GetCurrentThread();
    SetThreadPriority(CurrentThread, 2);
    *(_OWORD *)lpHandles = 0LL;
    v40 = 0LL;
    v5 = 0;
    v37 = 0;
    v6 = 0LL;
    v7 = 0LL;
    while ( v5 < 2 )
    {
      v8 = v1[2 * v5 + 32];
      v43[0] = v8;
      if ( v8 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 32LL))(v43[0]) )
        {
          try
          {
            (*(void (__fastcall **)(HANDLE, void ***))(*(_QWORD *)v1[2 * v5 + 32] + 40LL))(v1[2 * v5 + 32], &v45);
            v9 = hObject;
            hObject = 0LL;
            v57 = v9;
            std::vector<void *>::push_back(&v50, &v57);
            v45 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
            v10 = (wil *)hObject;
            if ( hObject )
            {
              if ( !CloseHandle(hObject) )
              {
                LastError = GetLastError();
                v12 = (unsigned __int16)LastError | 0x80070000;
                if ( LastError <= 0 )
                  v12 = (unsigned int)LastError;
                Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v12);
                __debugbreak();
              }
              hObject = 0LL;
            }
          }
          catch ( ... )
          {
            v36 = wil::ResultFromCaughtException(v10);
            Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
              &GUID_NULL,
              &GUID_NULL,
              0LL,
              600LL,
              v36,
              3,
              L"Failed to start ETW Consumer thread");
            hTimer = v56;
            v6 = lpHandles[1];
            v7 = lpHandles[0];
            v5 = v37;
            v1 = (HANDLE *)v44;
          }
        }
        v43[0] = 16 * (v5 + 16LL);
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)((char *)v1 + v43[0]) + 48LL))(*(HANDLE *)((char *)v1 + v43[0])) )
        {
          v13 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)((char *)v1 + v43[0]) + 56LL))(*(HANDLE *)((char *)v1 + v43[0]));
          v42 = v13;
          if ( &v42 >= (__int64 *)v6 || v7 > (HANDLE *)&v42 )
          {
            if ( v6 == v40 )
            {
              std::vector<Microsoft::Diagnostics::IExtension *>::_Reserve(lpHandles);
              v6 = lpHandles[1];
              v7 = lpHandles[0];
            }
            if ( v6 )
              *v6 = (HANDLE)v13;
          }
          else
          {
            v14 = ((char *)&v42 - (char *)v7) >> 3;
            if ( v6 == v40 )
            {
              std::vector<Microsoft::Diagnostics::IExtension *>::_Reserve(lpHandles);
              v6 = lpHandles[1];
              v7 = lpHandles[0];
            }
            if ( v6 )
              *v6 = v7[v14];
          }
          lpHandles[1] = ++v6;
        }
      }
      v37 = ++v5;
    }
    if ( v7 != v6 )
      WaitForMultipleObjects(v6 - v7, v7, 1, 0xFFFFFFFF);
    DueTime.QuadPart = 0LL;
    SetWaitableTimer(hTimer, &DueTime, 3600000, 0LL, 0LL, 0);
    while ( 1 )
    {
      v15 = WaitForMultipleObjects(3u, Handles, 0, 0xFFFFFFFF);
      if ( !v15 )
        break;
      if ( v15 == 1 )
      {
        Microsoft::Diagnostics::CTriggerBuffer::ResetThrottleManager((Microsoft::Diagnostics::CTriggerBuffer *)v1);
        Microsoft::Diagnostics::CScenarioManager::GetForwarders(qword_1801436D0, &v52);
        for ( i = 0; i < (unsigned __int64)((v53 - (_BYTE *)v52) >> 4); ++i )
        {
          v18 = (__int64 *)((char *)v52 + 16 * i);
          v44 = 0LL;
          v19 = v18[1];
          v20 = *v18;
          if ( v19 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
            hTimer = v56;
            v7 = lpHandles[0];
          }
          std::_Ptr_base<CHttpRequest>::_Reset0(&v44, v20, v19);
          Microsoft::Diagnostics::CTriggerBuffer::AddForwarder(v1, &v44);
        }
        Microsoft::Diagnostics::CTriggerListener::GetConsumer(v1, v43);
        if ( v43[0] )
        {
          Microsoft::Diagnostics::CScenarioManager::GetDisabledTelemetryProviders(qword_1801436D0, v59);
          (*(void (__fastcall **)(_QWORD, void **))(*(_QWORD *)v43[0] + 64LL))(v43[0], v59);
          if ( v59[0] )
            operator delete(v59[0]);
        }
        Microsoft::Diagnostics::CTriggerBuffer::EnableAllDisabledForwarders((Microsoft::Diagnostics::CTriggerBuffer *)v1);
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v43);
        v21 = v52;
        if ( v52 )
        {
          v22 = v53;
          if ( v52 != v53 )
          {
            do
            {
              std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v21);
              v21 += 2;
            }
            while ( v21 != v22 );
            v21 = v52;
          }
          operator delete(v21);
        }
      }
      else if ( v15 == 2 )
      {
        Microsoft::Diagnostics::CTriggerBuffer::EnableAllDisabledForwarders((Microsoft::Diagnostics::CTriggerBuffer *)v1);
      }
    }
    if ( v7 )
      operator delete(v7);
    if ( hTimer && !CloseHandle(hTimer) )
    {
      v23 = GetLastError();
      v24 = (unsigned __int16)v23 | 0x80070000;
      if ( v23 <= 0 )
        v24 = (unsigned int)v23;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v24);
    }
  }
  catch ( ... )
  {
    v38 = wil::ResultFromCaughtException(v16);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD7,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\triggerlistener.cpp",
      (const char *)v38);
    if ( v49 )
    {
      v49 = 0;
      lambda_f3f7deea9860f3d300d17ff5c23480cc_::operator()(&v47);
    }
    if ( (_QWORD)v50 )
      operator delete((void *)v50);
    return v38;
  }
  if ( v49 )
  {
    v49 = 0;
    v25 = v47;
    Microsoft::Diagnostics::CTriggerBuffer::ResetThrottleManager(v47);
    v26 = (_QWORD *)((char *)v25 + 256);
    v27 = 2LL;
    do
    {
      if ( *v26 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v26 + 8LL))(*v26);
      v26 += 2;
      --v27;
    }
    while ( v27 );
    v28 = v48;
    v29 = *(_QWORD *)(v48 + 8);
    if ( *(_QWORD *)v48 != v29
      && WaitForMultipleObjects((v29 - *(_QWORD *)v48) >> 3, *(const HANDLE **)v48, 1, 0xFFFFFFFF) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x5C,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\triggerlistener.cpp",
        v30);
    }
    v31 = *(HANDLE **)v28;
    v32 = 0LL;
    v33 = (unsigned __int64)(*(_QWORD *)(v28 + 8) - *(_QWORD *)v28 + 7LL) >> 3;
    if ( *(_QWORD *)v28 > *(_QWORD *)(v28 + 8) )
      v33 = 0LL;
    if ( v33 )
    {
      do
      {
        if ( !CloseHandle(*v31) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x62,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\triggerlistener.cpp",
            v34);
        ++v31;
        ++v32;
      }
      while ( v32 != v33 );
    }
  }
  if ( (_QWORD)v50 )
  {
    operator delete((void *)v50);
    v50 = 0LL;
    v51 = 0LL;
  }
  return 0LL;
}
