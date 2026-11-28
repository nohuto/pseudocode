/*
 * XREFs of ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180039490
 * Callers:
 *     ?s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z @ 0x18005CBFC (-s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z.c)
 *     ?s_ThreadPoolCallback@CThread@ComTaskPool@Internal@Windows@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x18005E3A0 (-s_ThreadPoolCallback@CThread@ComTaskPool@Internal@Windows@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x18000DCB4 (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UISubGroupCategorySortData@GridGrouping@@UISubGroupSortData@2@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@V4567@@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18002FDE0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ChainInterfaces@UISubGroupCategory.c)
 *     ?Run@?$CTaskWrapper@V_lambda_e1e272b9c0252f89954b62efa82805c7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18002FE10 (-Run@-$CTaskWrapper@V_lambda_e1e272b9c0252f89954b62efa82805c7_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ??_G?$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180033660 (--_G-$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Run@?$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180033710 (-Run@-$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ @ 0x180035D84 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@QEAA?AVIterator@1@XZ @ 0x180035E38 (-begin@-$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@QEAA-AVIterator@1@XZ.c)
 *     ?_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z @ 0x18003941C (-_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003B180 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Run@?$CTaskWrapper@V_lambda_5fb48cecdf37c3bddc90c572f32da25c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18005D0E0 (-Run@-$CTaskWrapper@V_lambda_5fb48cecdf37c3bddc90c572f32da25c_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x180060900 (-Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_G?$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180071CE0 (--_G-$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Run@?$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180071DB0 (-Run@-$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_E?$CTaskWrapper@V_lambda_a6f4631c6f1df84291af4378e9d699a8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180097570 (--_E-$CTaskWrapper@V_lambda_a6f4631c6f1df84291af4378e9d699a8_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??_ECRemoteTask@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800E6D60 (--_ECRemoteTask@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z.c)
 *     ?Run@CRemoteTask@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800E6DD0 (-Run@CRemoteTask@ComTaskPool@Internal@Windows@@UEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z @ 0x1801B9274 (-Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z.c)
 *     ??1?$CTaskWrapper@V_lambda_bcb80419a2ba66f283e856440601b9ea_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1801B9778 (--1-$CTaskWrapper@V_lambda_bcb80419a2ba66f283e856440601b9ea_@@@ComTaskPool@Internal@Windows@@UEA.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@QEAA@QEAV1@I@Z @ 0x1801BF488 (--0Iterator@-$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@QEAA@QEAV1@I@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?_DispatchMessage@CThread@ComTaskPool@Internal@Windows@@AEAAXPEAUtagMSG@@@Z @ 0x1801C2FD0 (-_DispatchMessage@CThread@ComTaskPool@Internal@Windows@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?s_TryRemoveThread@ComTaskPool@Internal@Windows@@CA_NPEAVCThread@123@_N@Z @ 0x1801C3B40 (-s_TryRemoveThread@ComTaskPool@Internal@Windows@@CA_NPEAVCThread@123@_N@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CThread::_ThreadProc(Windows::Internal::ComTaskPool::CThread *this)
{
  DWORD CurrentThreadId; // eax
  HRESULT Error; // r12d
  DWORD CurrentProcessId; // eax
  HANDLE v5; // rbx
  LONG v6; // eax
  DWORD v7; // ebx
  HANDLE SemaphoreW; // rdi
  DWORD v9; // r13d
  IUnknown *v10; // rsi
  IUnknown *v11; // rdi
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // r14
  IUnknown *v15; // r14
  int v16; // eax
  __int64 v17; // r14
  IUnknown *v18; // r14
  volatile int *v19; // rdx
  void *v20; // rcx
  int v21; // eax
  _QWORD *v22; // r14
  struct Microsoft::WRL::Details::ModuleBase *v23; // rdi
  __int64 (__fastcall *v24)(Windows::Internal::ComTaskPool::CRemoteTask *); // rbx
  __int64 (__fastcall *v25)(); // rbx
  __int64 v26; // rsi
  __int64 v27; // rsi
  __int64 v28; // rsi
  Windows::Internal::ComTaskPool::CRemoteTask *v29; // rsi
  __int64 (__fastcall *v30)(); // rbx
  __int64 v31; // rdi
  int v32; // eax
  __int64 v33; // rbx
  int v34; // eax
  unsigned int i; // r14d
  __int64 v36; // rdi
  int v37; // eax
  void *v38; // rcx
  struct Windows::Internal::ComTaskPool::TaskData *v39; // rdi
  __int64 v40; // rax
  struct Windows::Internal::ComTaskPool::TaskData *v41; // r14
  _QWORD *v42; // rbx
  DWORD v43; // eax
  DWORD v44; // r12d
  __int64 v45; // r13
  __int64 v46; // r14
  DWORD v47; // esi
  __int64 v48; // r14
  __int64 v49; // rax
  bool v50; // zf
  DWORD TickCount; // eax
  DWORD v52; // ebx
  struct Windows::Internal::ComTaskPool::CThread **v53; // rcx
  char v54; // di
  __int64 v55; // rax
  void *v56; // rcx
  struct Windows::Internal::ComTaskPool::TaskData *v57; // rcx
  int v58; // [rsp+28h] [rbp-E0h]
  DWORD v59; // [rsp+38h] [rbp-D0h]
  IUnknown *punk; // [rsp+40h] [rbp-C8h] BYREF
  IUnknown *ppunk; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v62; // [rsp+50h] [rbp-B8h] BYREF
  __int64 TlsValue; // [rsp+58h] [rbp-B0h] BYREF
  IUnknown *v64; // [rsp+60h] [rbp-A8h]
  __int32 PreviousCount[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v66; // [rsp+70h] [rbp-98h] BYREF
  __int64 v67; // [rsp+78h] [rbp-90h] BYREF
  __int64 v68; // [rsp+80h] [rbp-88h] BYREF
  IUnknown *v69; // [rsp+88h] [rbp-80h]
  __int64 v70; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v71; // [rsp+98h] [rbp-70h] BYREF
  HRESULT v72; // [rsp+A0h] [rbp-68h]
  struct Windows::Internal::ComTaskPool::TaskData *v73; // [rsp+A8h] [rbp-60h]
  IUnknown *v74; // [rsp+B0h] [rbp-58h]
  _QWORD *v75; // [rsp+B8h] [rbp-50h]
  int v76; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v77[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v78; // [rsp+D8h] [rbp-30h] BYREF
  int v79; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v80[8]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v81; // [rsp+F0h] [rbp-18h]
  tagMSG Msg; // [rsp+F8h] [rbp-10h] BYREF
  tagMSG v83; // [rsp+128h] [rbp+20h] BYREF
  WCHAR Name[264]; // [rsp+158h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A0h] [rbp+298h]

  CurrentThreadId = GetCurrentThreadId();
  TlsValue = 0x7FFFFFFFLL;
  v50 = `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool == -1;
  Error = 0;
  *((_DWORD *)this + 22) = CurrentThreadId;
  v64 = 0LL;
  if ( v50 )
  {
    CurrentProcessId = GetCurrentProcessId();
    Error = StringCchPrintfW((wchar_t *)Name, 0x104uLL, L"ComTaskPool:%d", CurrentProcessId);
    while ( Error >= 0 )
    {
      if ( `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool != -1 )
        break;
      v5 = OpenSemaphoreW(0x1F0003u, 0, Name);
      if ( v5 )
      {
        PreviousCount[0] = 0;
        while ( !ReleaseSemaphore(v5, 1, PreviousCount) )
        {
          if ( GetLastError() != 298 )
          {
            CloseHandle(v5);
            goto LABEL_19;
          }
        }
        WaitForSingleObject(v5, 0);
        `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool = PreviousCount[0];
        CloseHandle(v5);
        continue;
      }
      if ( GetLastError() != 2 || (v6 = TlsAlloc(), v7 = v6, v6 == -1) )
      {
        Error = ResultFromKnownLastError();
      }
      else
      {
        SemaphoreW = CreateSemaphoreW(0LL, v6, v6 + 1, Name);
        if ( !SemaphoreW )
        {
          Error = ResultFromKnownLastError();
          goto LABEL_18;
        }
        if ( GetLastError() == 183 )
        {
          CloseHandle(SemaphoreW);
LABEL_18:
          TlsFree(v7);
          continue;
        }
        `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool = v7;
      }
LABEL_19:
      ;
    }
  }
  v9 = `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool;
  v59 = `Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool;
  if ( Error < 0 )
    goto LABEL_178;
  TlsSetValue(`Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot'::`2'::s_tlsTaskPool, &TlsValue);
  Error = CoInitializeEx(0LL, *((_DWORD *)this + 20) != 0 ? 2 : 0);
  if ( Error < 0 )
    goto LABEL_178;
  v69 = 0LL;
  v10 = 0LL;
  v74 = 0LL;
  v11 = 0LL;
  ppunk = 0LL;
  Error = SHCreateThreadRef((LONG *)&TlsValue + 1, &ppunk);
  if ( Error < 0 )
    goto LABEL_29;
  v66 = 0LL;
  v13 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))ppunk->QueryInterface)(
          ppunk,
          &GUID_853513c1_37ae_4cec_b347_ec9ead33065a,
          &v66);
  v12 = 0LL;
  *((_BYTE *)this + 120) = v13 >= 0;
  if ( v13 >= 0 )
  {
    Error = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v66 + 24LL))(v66, *((_QWORD *)this + 14));
    v12 = 0LL;
  }
  v14 = v66;
  if ( v66 )
  {
    v66 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( Error < 0 )
  {
LABEL_29:
    v15 = ppunk;
  }
  else
  {
    v10 = ppunk;
    v15 = 0LL;
    ppunk = 0LL;
    v74 = v10;
  }
  if ( v15 )
  {
    ppunk = 0LL;
    ((void (__fastcall *)(IUnknown *, __int64))v15->Release)(v15, v12);
  }
  if ( Error >= 0 )
  {
    v64 = v10;
    v69 = 0LL;
    punk = 0LL;
    Error = SHCreateThreadRef((LONG *)this + 23, &punk);
    if ( Error < 0 )
      goto LABEL_40;
    v67 = 0LL;
    v16 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->QueryInterface)(
            punk,
            &GUID_853513c1_37ae_4cec_b347_ec9ead33065a,
            &v67);
    *((_BYTE *)this + 120) = v16 >= 0;
    if ( v16 >= 0 )
      Error = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v67 + 24LL))(v67, *((_QWORD *)this + 14));
    v17 = v67;
    if ( v67 )
    {
      v67 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( Error < 0 )
    {
LABEL_40:
      v18 = punk;
    }
    else
    {
      v11 = punk;
      v18 = 0LL;
      v69 = punk;
      punk = 0LL;
    }
    if ( v18 )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v18->Release)(v18);
    }
    if ( Error >= 0 )
    {
      v72 = SHSetThreadRef(v11);
      Error = v72;
      if ( v72 >= 0 )
      {
        v20 = (void *)*((_QWORD *)this + 7);
        v21 = (*((_DWORD *)this + 21) | (*((_DWORD *)this + 20) << 24)) + 1;
        *((_DWORD *)this + 12) = 0;
        LODWORD(TlsValue) = v21;
        if ( v20 )
          SetEvent(v20);
        v22 = (_QWORD *)*((_QWORD *)this + 8);
        if ( !v22 )
          goto LABEL_80;
        v23 = (struct Microsoft::WRL::Details::ModuleBase *)v22[2];
        if ( !v23 )
          goto LABEL_79;
        v22[2] = 0LL;
        v24 = *(__int64 (__fastcall **)(Windows::Internal::ComTaskPool::CRemoteTask *))(*(_QWORD *)v23 + 16LL);
        if ( v24 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
LABEL_78:
          v24(v23);
          goto LABEL_79;
        }
        if ( Microsoft::WRL::Details::SafeUnknownDecrementReference(
               (struct Microsoft::WRL::Details::ModuleBase *)((char *)v23 + 12),
               v19) )
        {
LABEL_79:
          operator delete(v22);
LABEL_80:
          *((_QWORD *)this + 8) = 0LL;
          *((_BYTE *)this + 96) = 0;
          _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
          while ( 1 )
          {
            while ( !*((_QWORD *)this + 18) )
            {
              v50 = *((_DWORD *)this + 23) == 1;
              if ( *((int *)this + 23) > 1 )
              {
                Windows::Internal::ComTaskPool::CThread::_WaitForThreadUpdate((HANDLE *)this, 0xFFFFFFFF);
                v50 = *((_DWORD *)this + 23) == 1;
              }
              if ( v50 && Windows::Internal::ComTaskPool::s_fWaitForMoreTasks )
              {
                TickCount = GetTickCount();
                v52 = TickCount + 30000;
                while ( !*((_QWORD *)this + 18) )
                {
                  if ( TickCount >= v52 )
                    goto LABEL_158;
                  if ( MsgWaitForMultipleObjectsEx(1u, (const HANDLE *)this + 14, v52 - TickCount, 0x1CFFu, 6u) == -1 )
                    ResultFromKnownLastError();
                  while ( PeekMessageW(&v83, 0LL, 0, 0, 1u) )
                    Windows::Internal::ComTaskPool::CThread::_DispatchMessage(this, &v83);
                  TickCount = GetTickCount();
                }
              }
              else
              {
LABEL_158:
                if ( !*((_QWORD *)this + 18) && *((int *)this + 23) <= 1 && SHIDWORD(TlsValue) <= 1 )
                {
                  AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
                  if ( *((_QWORD *)this + 18)
                    || Windows::Internal::ComTaskPool::s_taskFloodingList
                    || Windows::Internal::ComTaskPool::s_cThreadsStarting )
                  {
                    v54 = 0;
                  }
                  else
                  {
                    v53 = &Windows::Internal::ComTaskPool::s_pThreadList;
                    v54 = 1;
                    if ( Windows::Internal::ComTaskPool::s_pThreadList != this )
                    {
                      do
                        v53 = (struct Windows::Internal::ComTaskPool::CThread **)((char *)*v53 + 16);
                      while ( *v53 != this );
                    }
                    *v53 = (struct Windows::Internal::ComTaskPool::CThread *)*((_QWORD *)this + 2);
                    v55 = *(_QWORD *)this;
                    *((_QWORD *)this + 2) = 0LL;
                    (*(void (__fastcall **)(Windows::Internal::ComTaskPool::CThread *))(v55 + 16))(this);
                    if ( !Windows::Internal::ComTaskPool::s_pThreadList && Windows::Internal::ComTaskPool::s_hEventCache )
                    {
                      CloseHandle(Windows::Internal::ComTaskPool::s_hEventCache);
                      Windows::Internal::ComTaskPool::s_hEventCache = 0LL;
                    }
                  }
                  ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
                  if ( v54 )
                  {
                    SHSetThreadRef(0LL);
                    v10 = v74;
                    v11 = v69;
                    Error = v72;
                    v64 = 0LL;
                    LODWORD(TlsValue) = 0x7FFFFFFF;
                    goto LABEL_172;
                  }
                }
              }
            }
            while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
              Windows::Internal::ComTaskPool::CThread::_DispatchMessage(this, &Msg);
            v29 = (Windows::Internal::ComTaskPool::CRemoteTask *)*((_QWORD *)this + 18);
            LODWORD(TlsValue) = (*((_DWORD *)this + 21) | (*((_DWORD *)this + 20) << 24) | 0x800000) + 1;
            v30 = *(__int64 (__fastcall **)())(*(_QWORD *)v29 + 24LL);
            if ( v30 == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bcb80419a2ba66f283e856440601b9ea_>::Run )
            {
              BroadcastDVRComponent::OnApplicationViewChangedTask(
                *((_QWORD *)v29 + 4),
                *((_QWORD *)v29 + 2),
                *((unsigned int *)v29 + 6));
            }
            else if ( (char *)v30 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1c9c69440c2b549f9790d13c067d95f3_>::Run )
            {
              v70 = *((_QWORD *)v29 + 2);
              v31 = v70;
              Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v70);
              v71 = 0;
              v32 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v31 + 24LL))(v31, &v71);
              if ( v32 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xB,
                  (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
                  (const char *)(unsigned int)v32);
              ObjectArrayAdapter<IShellTargetingChangeNotification>::begin((__int64)&v70, (__int64)&v76);
              ObjectArrayAdapter<IShellTargetingChangeNotification>::Iterator::Iterator(&v79, &v70, v71);
              while ( v76 != v79 || v77[1] != v81 )
              {
                v33 = v77[0];
                v78 = v77[0];
                if ( v77[0] )
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v77[0] + 8LL))(v77[0]);
                (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v33 + 24LL))(
                  v33,
                  *((unsigned int *)v29 + 6),
                  *((_QWORD *)v29 + 4));
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v78);
                ++v76;
                ObjectArrayAdapter<IShellTargetingChangeNotification>::Iterator::GetCurrentObject((__int64)&v76);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v80);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v77);
              Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v70);
            }
            else if ( (char *)v30 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b833a1123963f735a57d6eca10a1194b_>::Run )
            {
              v34 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)v29 + 3) + 24LL))(
                      *((_QWORD *)v29 + 3),
                      &v62);
              if ( v34 >= 0 )
              {
                for ( i = 0; i < (unsigned int)v62; ++i )
                {
                  v36 = *((_QWORD *)v29 + 3);
                  v68 = 0LL;
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v68);
                  v37 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v36 + 32LL))(
                          v36,
                          i,
                          &GUID_c179334c_4295_40d3_bea1_c654d965605a,
                          &v68);
                  if ( v37 >= 0 )
                    (*((void (__fastcall **)(__int64, _QWORD))v29 + 2))(v68, *((_QWORD *)v29 + 4));
                  else
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x6D,
                      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
                      (const char *)(unsigned int)v37);
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v68);
                }
              }
              else
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x6D,
                  (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
                  (const char *)(unsigned int)v34,
                  v58);
              }
            }
            else if ( (char *)v30 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c87ef28f62fbb77e5de848c7f439d71b_>::Run )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c87ef28f62fbb77e5de848c7f439d71b_>::Run((__int64)v29);
            }
            else if ( (char *)v30 == (char *)Windows::Internal::ComTaskPool::CRemoteTask::Run )
            {
              Windows::Internal::ComTaskPool::CRemoteTask::Run(v29);
            }
            else if ( (char *)v30 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e1e272b9c0252f89954b62efa82805c7_>::Run )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e1e272b9c0252f89954b62efa82805c7_>::Run((__int64)v29);
            }
            else if ( (char *)v30 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6e6de6877d08971766f2d1283feebc0c_>::Run )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6e6de6877d08971766f2d1283feebc0c_>::Run(v29);
            }
            else if ( (char *)v30 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5fb48cecdf37c3bddc90c572f32da25c_>::Run )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5fb48cecdf37c3bddc90c572f32da25c_>::Run(v29);
            }
            else
            {
              ((void (__fastcall *)(Windows::Internal::ComTaskPool::CRemoteTask *))v30)(v29);
            }
            v38 = (void *)*((_QWORD *)this + 5);
            LODWORD(TlsValue) = (*((_DWORD *)this + 21) | (*((_DWORD *)this + 20) << 24)) + 1;
            if ( v38 )
            {
              SetEvent(v38);
              *((_QWORD *)this + 5) = 0LL;
            }
            v73 = 0LL;
            AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
            v39 = (struct Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)this + 3);
            if ( v39 )
            {
              *((_QWORD *)this + 3) = *((_QWORD *)v39 + 3);
              *((_QWORD *)v39 + 3) = 0LL;
              if ( *((struct Windows::Internal::ComTaskPool::TaskData **)this + 4) == v39 )
                *((_QWORD *)this + 4) = 0LL;
            }
            else
            {
              v39 = Windows::Internal::ComTaskPool::s_taskFloodingList;
              if ( !Windows::Internal::ComTaskPool::s_taskFloodingList )
                goto LABEL_129;
              Windows::Internal::ComTaskPool::s_taskFloodingList = (struct Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)Windows::Internal::ComTaskPool::s_taskFloodingList + 3);
              *((_QWORD *)v39 + 3) = 0LL;
              v40 = qword_180730A38;
              if ( (struct Windows::Internal::ComTaskPool::TaskData *)qword_180730A38 == v39 )
                v40 = 0LL;
              qword_180730A38 = v40;
              if ( !v39 )
              {
LABEL_129:
                v41 = 0LL;
                goto LABEL_130;
              }
              if ( *((_DWORD *)v39 + 2) != *((_DWORD *)this + 34)
                || !(unsigned __int8)Windows::Internal::ComTaskPool::CThread::Eligible(
                                       this,
                                       *(unsigned int *)v39,
                                       *((unsigned int *)v39 + 1)) )
              {
                v41 = v39;
LABEL_130:
                *((_BYTE *)this + 97) = 0;
                v42 = (_QWORD *)*((_QWORD *)this + 18);
                v75 = v42;
                *((_QWORD *)this + 18) = 0LL;
                goto LABEL_141;
              }
            }
            v43 = GetTickCount();
            v42 = (_QWORD *)*((_QWORD *)this + 18);
            v44 = v43;
            *((_QWORD *)this + 18) = 0LL;
            *((_DWORD *)this + 32) = *(_DWORD *)v39;
            *((_DWORD *)this + 33) = *((_DWORD *)v39 + 1);
            *((_DWORD *)this + 34) = *((_DWORD *)v39 + 2);
            v45 = *((_QWORD *)v39 + 2);
            *((_QWORD *)v39 + 2) = 0LL;
            v46 = *((_QWORD *)this + 18);
            v75 = v42;
            if ( v46 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
            *((_QWORD *)this + 18) = v45;
            v47 = *((_DWORD *)this + 22);
            *((_QWORD *)this + 5) = 0LL;
            *((_BYTE *)this + 97) = 0;
            *((_DWORD *)this + 40) = v44;
            if ( GetCurrentThreadId() != v47 && v47 )
            {
              if ( *((_BYTE *)this + 120) )
                SetEvent(*((HANDLE *)this + 14));
              else
                PostThreadMessageW(v47, 0, 0LL, 0LL);
            }
            v48 = *((_QWORD *)v39 + 2);
            if ( v48 )
            {
              *((_QWORD *)v39 + 2) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
            }
            operator delete(v39);
            v41 = v73;
LABEL_141:
            ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
            if ( v42 )
            {
              v49 = *v42;
              v75 = 0LL;
              (*(void (__fastcall **)(_QWORD *))(v49 + 16))(v42);
            }
            if ( v41 )
              Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(v41);
          }
        }
        v25 = *(__int64 (__fastcall **)())(*(_QWORD *)v23 + 32LL);
        if ( v25 == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bcb80419a2ba66f283e856440601b9ea_>::`vector deleting destructor' )
        {
          Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bcb80419a2ba66f283e856440601b9ea_>::~CTaskWrapper<_lambda_bcb80419a2ba66f283e856440601b9ea_>(v23);
          operator delete(v23);
          goto LABEL_76;
        }
        if ( (char *)v25 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1c9c69440c2b549f9790d13c067d95f3_>::`vector deleting destructor' )
        {
          v26 = *((_QWORD *)v23 + 4);
          if ( v26 )
          {
            *((_QWORD *)v23 + 4) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          }
          v27 = *((_QWORD *)v23 + 2);
          if ( !v27 )
            goto LABEL_59;
          *((_QWORD *)v23 + 2) = 0LL;
        }
        else
        {
          if ( (char *)v25 != (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b833a1123963f735a57d6eca10a1194b_>::`scalar deleting destructor' )
          {
            if ( (char *)v25 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c87ef28f62fbb77e5de848c7f439d71b_>::`scalar deleting destructor' )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c87ef28f62fbb77e5de848c7f439d71b_>::`scalar deleting destructor'(
                (__int64)v23,
                (volatile int *)1);
            }
            else if ( (char *)v25 == (char *)Windows::Internal::ComTaskPool::CRemoteTask::`vector deleting destructor' )
            {
              Windows::Internal::ComTaskPool::CRemoteTask::`vector deleting destructor'(v23, 1u);
            }
            else if ( (char *)v25 == (char *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::ISubGroupCategorySortData,GridGrouping::ISubGroupSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor' )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::ISubGroupCategorySortData,GridGrouping::ISubGroupSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
                v23,
                1);
            }
            else if ( (char *)v25 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a6f4631c6f1df84291af4378e9d699a8_>::`vector deleting destructor' )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a6f4631c6f1df84291af4378e9d699a8_>::`vector deleting destructor'(
                v23,
                1LL);
            }
            else if ( (char *)v25 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6e6de6877d08971766f2d1283feebc0c_>::`scalar deleting destructor' )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6e6de6877d08971766f2d1283feebc0c_>::`scalar deleting destructor'(
                v23,
                1LL);
            }
            else
            {
              ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *, __int64))v25)(v23, 1LL);
            }
LABEL_76:
            v23 = Microsoft::WRL::Details::ModuleBase::module_;
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
            {
              v24 = *(__int64 (__fastcall **)(Windows::Internal::ComTaskPool::CRemoteTask *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                            + 16LL);
              goto LABEL_78;
            }
            goto LABEL_79;
          }
          v28 = *((_QWORD *)v23 + 4);
          if ( v28 )
          {
            *((_QWORD *)v23 + 4) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
          }
          v27 = *((_QWORD *)v23 + 3);
          if ( !v27 )
          {
LABEL_59:
            *((_DWORD *)v23 + 3) = -1073741823;
            operator delete(v23);
            goto LABEL_76;
          }
          *((_QWORD *)v23 + 3) = 0LL;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
        goto LABEL_59;
      }
    }
LABEL_172:
    v9 = v59;
  }
  CoUninitialize();
  if ( v11 )
    ((void (__fastcall *)(IUnknown *))v11->Release)(v11);
  if ( v10 )
    ((void (__fastcall *)(IUnknown *))v10->Release)(v10);
  if ( Error < 0 )
  {
LABEL_178:
    v56 = (void *)*((_QWORD *)this + 7);
    *((_DWORD *)this + 12) = Error;
    if ( v56 )
      SetEvent(v56);
    v57 = (struct Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)this + 8);
    if ( v57 )
    {
      Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(v57);
      *((_QWORD *)this + 8) = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
    Windows::Internal::ComTaskPool::s_TryRemoveThread(this, 1);
    Windows::Internal::ComTaskPool::TaskList::Clear((Windows::Internal::ComTaskPool::CThread *)((char *)this + 24));
  }
  if ( v9 != -1 )
    TlsSetValue(v9, 0LL);
}
