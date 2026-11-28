/*
 * XREFs of ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18007CBCC
 * Callers:
 *     ?s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z @ 0x1800AC6BC (-s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z.c)
 * Callees:
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x18001A8C0 (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x18007C66C (-Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 *     ?_CreateThreadRef@CThread@ComTaskPool@Internal@Windows@@AEAAJPEAJPEAPEAUIUnknown@@@Z @ 0x18007CF04 (-_CreateThreadRef@CThread@ComTaskPool@Internal@Windows@@AEAAJPEAJPEAPEAUIUnknown@@@Z.c)
 *     ?s_ClearOrGetNextTask@ComTaskPool@Internal@Windows@@CAXPEAVCThread@123@@Z @ 0x18007D394 (-s_ClearOrGetNextTask@ComTaskPool@Internal@Windows@@CAXPEAVCThread@123@@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_93b7a352296cea6a352d01a936244cba_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18007D5F0 (-Run@-$CTaskWrapper@V_lambda_93b7a352296cea6a352d01a936244cba_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?s_TryRemoveThread@ComTaskPool@Internal@Windows@@CA_NPEAVCThread@123@_N@Z @ 0x1800AC774 (-s_TryRemoveThread@ComTaskPool@Internal@Windows@@CA_NPEAVCThread@123@_N@Z.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x1800B7318 (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?s_GetTaskPoolTlsSlot@ComTaskPool@Internal@Windows@@CAJPEAK@Z @ 0x1800BA574 (-s_GetTaskPoolTlsSlot@ComTaskPool@Internal@Windows@@CAJPEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_0d12ab6ce02eff13198f8737022f0555_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180153640 (-Run@-$CTaskWrapper@V_lambda_0d12ab6ce02eff13198f8737022f0555_@@@ComTaskPool@Internal@Windows@@U.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z @ 0x1801E692C (-_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z.c)
 *     ?_DispatchMessage@CThread@ComTaskPool@Internal@Windows@@AEAAXPEAUtagMSG@@@Z @ 0x18029B194 (-_DispatchMessage@CThread@ComTaskPool@Internal@Windows@@AEAAXPEAUtagMSG@@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CThread::_ThreadProc(Windows::Internal::ComTaskPool::CThread *this)
{
  HRESULT TaskPoolTlsSlot; // esi
  DWORD v3; // edi
  int *v4; // r15
  unsigned int v5; // edx
  void *v6; // rcx
  int v7; // eax
  Windows::Internal::ComTaskPool::TaskData *v8; // rcx
  bool v9; // zf
  DWORD TickCount; // eax
  DWORD v11; // edi
  __int64 v12; // rdi
  void (__fastcall *v13)(__int64); // r14
  void *v14; // rcx
  void *v15; // rcx
  struct Windows::Internal::ComTaskPool::TaskData *v16; // rcx
  unsigned int v17; // edx
  DWORD dwTlsIndex; // [rsp+38h] [rbp-59h] BYREF
  __int64 TlsValue; // [rsp+40h] [rbp-51h] BYREF
  struct IUnknown *v20; // [rsp+48h] [rbp-49h]
  struct IUnknown *v21; // [rsp+50h] [rbp-41h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-39h] BYREF
  tagMSG v23; // [rsp+60h] [rbp-31h] BYREF
  tagMSG Msg; // [rsp+90h] [rbp-1h] BYREF

  dwTlsIndex = -1;
  *((_DWORD *)this + 22) = GetCurrentThreadId();
  v20 = 0LL;
  TlsValue = 0x7FFFFFFFLL;
  TaskPoolTlsSlot = Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot(&dwTlsIndex);
  if ( TaskPoolTlsSlot < 0 )
    goto LABEL_43;
  v3 = dwTlsIndex;
  TlsSetValue(dwTlsIndex, &TlsValue);
  TaskPoolTlsSlot = CoInitializeEx(0LL, *((_DWORD *)this + 20) != 0 ? 2 : 0);
  if ( TaskPoolTlsSlot < 0 )
    goto LABEL_43;
  v21 = 0LL;
  punk = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
  TaskPoolTlsSlot = Windows::Internal::ComTaskPool::CThread::_CreateThreadRef(this, (int *)&TlsValue + 1, &v21);
  if ( TaskPoolTlsSlot >= 0 )
  {
    v20 = v21;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
    v4 = (int *)((char *)this + 92);
    TaskPoolTlsSlot = Windows::Internal::ComTaskPool::CThread::_CreateThreadRef(this, (int *)this + 23, &punk);
    if ( TaskPoolTlsSlot >= 0 )
    {
      TaskPoolTlsSlot = SHSetThreadRef(punk);
      if ( TaskPoolTlsSlot >= 0 )
      {
        v6 = (void *)*((_QWORD *)this + 7);
        v7 = (*((_DWORD *)this + 21) | (*((_DWORD *)this + 20) << 24)) + 1;
        *((_DWORD *)this + 12) = 0;
        LODWORD(TlsValue) = v7;
        if ( v6 )
          SetEvent(v6);
        v8 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)this + 8);
        if ( v8 )
          Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v8, v5);
        *((_QWORD *)this + 8) = 0LL;
        *((_BYTE *)this + 96) = 0;
        _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
        while ( 1 )
        {
          if ( *((_QWORD *)this + 18) )
            goto LABEL_23;
          v9 = *v4 == 1;
          if ( *v4 > 1 )
          {
            Windows::Internal::ComTaskPool::CThread::_WaitForThreadUpdate(this, 0xFFFFFFFF);
            v9 = *v4 == 1;
          }
          if ( v9 && Windows::Internal::ComTaskPool::s_fWaitForMoreTasks )
          {
            TickCount = GetTickCount();
            v11 = TickCount + 30000;
            while ( !*((_QWORD *)this + 18) )
            {
              if ( TickCount >= v11 )
                goto LABEL_31;
              if ( MsgWaitForMultipleObjectsEx(1u, (const HANDLE *)this + 14, v11 - TickCount, 0x1CFFu, 6u) == -1 )
                ResultFromKnownLastError();
              while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
                Windows::Internal::ComTaskPool::CThread::_DispatchMessage(this, &Msg);
              TickCount = GetTickCount();
            }
LABEL_23:
            while ( PeekMessageW(&v23, 0LL, 0, 0, 1u) )
              Windows::Internal::ComTaskPool::CThread::_DispatchMessage(this, &v23);
            v12 = *((_QWORD *)this + 18);
            LODWORD(TlsValue) = (*((_DWORD *)this + 21) | (*((_DWORD *)this + 20) << 24) | 0x800000) + 1;
            v13 = *(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL);
            if ( (char *)v13 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_93b7a352296cea6a352d01a936244cba_>::Run )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_93b7a352296cea6a352d01a936244cba_>::Run(v12);
            }
            else if ( (char *)v13 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0d12ab6ce02eff13198f8737022f0555_>::Run )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0d12ab6ce02eff13198f8737022f0555_>::Run(v12);
            }
            else
            {
              v13(v12);
            }
            v14 = (void *)*((_QWORD *)this + 5);
            LODWORD(TlsValue) = (*((_DWORD *)this + 21) | (*((_DWORD *)this + 20) << 24)) + 1;
            if ( v14 )
            {
              SetEvent(v14);
              *((_QWORD *)this + 5) = 0LL;
            }
            Windows::Internal::ComTaskPool::s_ClearOrGetNextTask(this);
          }
          else
          {
LABEL_31:
            if ( *((_QWORD *)this + 18) )
              goto LABEL_23;
            if ( *v4 <= 1 && SHIDWORD(TlsValue) <= 1 && Windows::Internal::ComTaskPool::s_TryRemoveThread(this, 0) )
            {
              SHSetThreadRef(0LL);
              v3 = dwTlsIndex;
              v20 = 0LL;
              LODWORD(TlsValue) = 0x7FFFFFFF;
              break;
            }
          }
        }
      }
    }
  }
  CoUninitialize();
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
  if ( TaskPoolTlsSlot < 0 )
  {
LABEL_43:
    v15 = (void *)*((_QWORD *)this + 7);
    *((_DWORD *)this + 12) = TaskPoolTlsSlot;
    if ( v15 )
      SetEvent(v15);
    v16 = (struct Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)this + 8);
    if ( v16 )
    {
      Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(v16);
      *((_QWORD *)this + 8) = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
    Windows::Internal::ComTaskPool::s_TryRemoveThread(this, 1);
    Windows::Internal::ComTaskPool::TaskList::Clear((Windows::Internal::ComTaskPool::TaskData **)this + 3, v17);
    v3 = dwTlsIndex;
  }
  if ( v3 != -1 )
    TlsSetValue(v3, 0LL);
}
