/*
 * XREFs of ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x180447800
 * Callers:
 *     ?Invoke@?$InvokeHelper@UIAsyncCallback@@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@$00@Details@WRL@Microsoft@@UEAAJJ@Z @ 0x1804459E0 (-Invoke@-$InvokeHelper@UIAsyncCallback@@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@$00@Details@.c)
 * Callees:
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x18005B050 (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18005B0DC (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180063A94 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18006BCC0 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800F72F0 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@012@@Z @ 0x180444698 (--$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@@Details@WRL@Microsoft@@YAJV-$Com.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1804448C0 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ?GetCallback@CTaskContext@CProjectionManager@@QEAAXPEAPEAUIAsyncCallback@@@Z @ 0x180445764 (-GetCallback@CTaskContext@CProjectionManager@@QEAAXPEAPEAUIAsyncCallback@@@Z.c)
 *     ?StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1804461C0 (-StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE.c)
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x180447E20 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x180448718 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x180448A20 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 *     ?_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ @ 0x1804491F8 (-_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x180449294 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_GetMonitorFromWindow@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveMonitor@@@Z @ 0x180449380 (-_GetMonitorFromWindow@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x18044A1D4 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 *     ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z @ 0x18044A5E4 (-_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z.c)
 *     ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x180548664 (-CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_DoProjectionTask(
        __int64 a1,
        unsigned int a2,
        HWND a3,
        RTL_SRWLOCK *a4,
        const WCHAR *a5,
        const WCHAR *a6)
{
  struct ProjectionManagerTelemetry *v10; // rax
  int MonitorFromWindow; // r14d
  char v12; // r13
  unsigned int CachedScreenMode; // edi
  wil::TraceLoggingProvider *v14; // rax
  ProjectionManagerTelemetry *v15; // rax
  wil::TraceLoggingProvider *v16; // rax
  ProjectionManagerTelemetry *v17; // rax
  wil::TraceLoggingProvider *v18; // rax
  ProjectionManagerTelemetry *v19; // rax
  unsigned int v20; // edi
  wil::TraceLoggingProvider *v21; // rax
  ProjectionManagerTelemetry *v22; // rax
  RTL_SRWLOCK *v23; // rcx
  unsigned int v24; // edi
  wil::TraceLoggingProvider *v25; // rax
  ProjectionManagerTelemetry *v26; // rax
  unsigned int v27; // ebx
  int v28; // eax
  __int64 v29; // rbx
  __int64 v30; // rsi
  HMONITOR v31; // rdi
  int v32; // ecx
  __int64 v33; // rax
  __int64 v34; // rbx
  wil::TraceLoggingProvider *v35; // rax
  ProjectionManagerTelemetry *v36; // rax
  __int64 v37; // rsi
  int v38; // eax
  volatile int *v39; // rdx
  volatile int *v40; // rdx
  wil::TraceLoggingProvider *v41; // rax
  ProjectionManagerTelemetry *v42; // rax
  volatile int *v43; // rdx
  struct IAsyncCallback *v44; // rcx
  RTL_SRWLOCK *v45; // rcx
  int v47; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v48; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v49; // [rsp+50h] [rbp-B0h] BYREF
  struct IAsyncCallback *v50; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v51; // [rsp+60h] [rbp-A0h] BYREF
  PSRWLOCK SRWLock; // [rsp+68h] [rbp-98h] BYREF
  __int64 v53; // [rsp+70h] [rbp-90h] BYREF
  PSRWLOCK v54; // [rsp+78h] [rbp-88h] BYREF
  const WCHAR *v55; // [rsp+80h] [rbp-80h]
  const WCHAR *v56; // [rsp+88h] [rbp-78h]
  volatile signed __int32 *v57[40]; // [rsp+90h] [rbp-70h] BYREF

  v55 = a5;
  v56 = a6;
  v54 = a4;
  v10 = ProjectionManagerTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v57,
    *((_QWORD *)v10 + 1),
    (__int64)"_DoProjectionTaskActivity");
  v57[0] = (volatile signed __int32 *)&ProjectionManagerTelemetry::_DoProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::_DoProjectionTaskActivity::StartActivity(
    (__int64)v57,
    a2,
    (__int64)a3,
    (__int64)a4,
    a5,
    a6);
  v51 = 0LL;
  v49 = 0LL;
  v48 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v48);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v49);
  MonitorFromWindow = CProjectionManager::_ValidateWindowsForProjectionTask(a1, a2, a3, a4, &v49, &v48, &v47, &v50);
  v12 = 1;
  if ( MonitorFromWindow >= 0 && !a2 )
  {
    MonitorFromWindow = Microsoft::WRL::Details::MakeAndInitialize<CProjectionContext,IProjectionContext>((__int64 *)&v51);
    if ( MonitorFromWindow >= 0 )
    {
      CachedScreenMode = CProjectionManager::_GetCachedScreenMode(a1);
      v14 = ProjectionManagerTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v14) )
      {
        v15 = ProjectionManagerTelemetry::Instance();
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v15,
          L"CProjectionManager::_DoProjectionTask() Initial screenMode=%d.",
          CachedScreenMode);
      }
      if ( v55 && v56 && CachedScreenMode <= 1 )
      {
        v16 = ProjectionManagerTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v16) )
        {
          v17 = ProjectionManagerTelemetry::Instance();
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v17,
            L"CProjectionManager::_DoProjectionTask() ***New connected display!.");
        }
        CProjectionManager::_ForceReconcileMonitors((CProjectionManager *)a1);
        CachedScreenMode = CProjectionManager::_GetCachedScreenMode(a1);
        v18 = ProjectionManagerTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v18) )
        {
          v19 = ProjectionManagerTelemetry::Instance();
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v19,
            L"CProjectionManager::_DoProjectionTask() After reconcileMonitors screenMode=%d.",
            CachedScreenMode);
        }
      }
      if ( CachedScreenMode == 2 )
      {
        v20 = CcdSetDisplayProjectionMode((enum DISPLAYCONFIG_TOPOLOGY_ID)0x40000000);
        v21 = ProjectionManagerTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v21) )
        {
          v22 = ProjectionManagerTelemetry::Instance();
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v22,
            L"CProjectionManager::_DoProjectionTask - CcdSetDisplayProjectionMode(ENTER) returns 0x%x",
            v20);
        }
        if ( v20 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoProjectionTask - "
                                                                                 "failed to initiate mode change");
        }
        else
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoProjectionTask - "
                                                                                 "successfully initiated mode change");
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v48);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v49);
          MonitorFromWindow = CProjectionManager::_ValidateWindowsForProjectionTask(
                                a1,
                                0LL,
                                a3,
                                a4,
                                &v49,
                                &v48,
                                &v47,
                                &v50);
          if ( MonitorFromWindow < 0 )
          {
            ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoProjectionTask "
                                                                                   "- Failed UI check after mode switch; "
                                                                                   "reverting screen mode");
            v24 = CcdSetDisplayProjectionMode((enum DISPLAYCONFIG_TOPOLOGY_ID)0x80000000);
            v25 = ProjectionManagerTelemetry::Instance();
            if ( wil::TraceLoggingProvider::IsEnabled_(v25) )
            {
              v26 = ProjectionManagerTelemetry::Instance();
              ProjectionManagerTelemetry::TraceDbgMsg_(
                v26,
                L"CProjectionManager::_DoProjectionTask - CcdSetDisplayProjectionMode(EXIT) returns 0x%x",
                v24);
            }
          }
          else
          {
            CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&SRWLock, (RTL_SRWLOCK *)(a1 + 200));
            v23 = SRWLock;
            *(_BYTE *)(a1 + 208) = 1;
            ReleaseSRWLockExclusive(v23);
            CProjectionManager::_ForceReconcileMonitors((CProjectionManager *)a1);
          }
        }
      }
    }
  }
  if ( MonitorFromWindow >= 0 )
  {
    SRWLock = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SRWLock);
    MonitorFromWindow = CProjectionManager::_GetMonitorFromWindow(
                          (CProjectionManager *)a1,
                          (HWND)a4,
                          (struct IImmersiveMonitor **)&SRWLock);
    if ( MonitorFromWindow >= 0 )
    {
      if ( !a2 )
      {
        v29 = (__int64)v51;
        v30 = *v51;
        v31 = ::MonitorFromWindow(a3, 1u);
        (*(void (__fastcall **)(__int64, HMONITOR))(v30 + 24))(v29, v31);
        (*(void (__fastcall **)(__int64 *, PSRWLOCK))(*v51 + 56))(v51, v54);
        (*(void (__fastcall **)(__int64 *, HWND))(*v51 + 72))(v51, a3);
        (*(void (__fastcall **)(__int64 *, const WCHAR *))(*v51 + 40))(v51, v56);
        v32 = v47;
        v33 = 0LL;
        v34 = v49;
        v53 = 0LL;
        if ( (v47 & 1) == 0 )
        {
          v35 = ProjectionManagerTelemetry::Instance();
          if ( wil::TraceLoggingProvider::IsEnabled_(v35) )
          {
            v36 = ProjectionManagerTelemetry::Instance();
            ProjectionManagerTelemetry::TraceDbgMsg_(
              v36,
              L"CProjectionManager::_DoProjectionTask - creating new glom for window 0x%p",
              a3);
          }
          v37 = *(_QWORD *)(a1 + 248);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v53);
          v38 = (*(__int64 (__fastcall **)(__int64, HWND, __int64, __int64 *))(*(_QWORD *)v37 + 48LL))(
                  v37,
                  a3,
                  v34,
                  &v53);
          v32 = v47;
          MonitorFromWindow = v38;
          v33 = v53;
        }
        if ( MonitorFromWindow >= 0 )
        {
          if ( v33 )
            v34 = v33;
          MonitorFromWindow = CProjectionManager::_DoStartProjecting(a1, v34, v48, SRWLock, v55, v32, (_DWORD)v50, v51);
          if ( MonitorFromWindow >= 0 && v53 )
          {
            v50 = 0LL;
            Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((char **)&v50, v39);
            CProjectionManager::CTaskContext::GetCallback((RTL_SRWLOCK *)(a1 + 144), &v50);
            if ( v50
              && (*(int (__fastcall **)(_QWORD, __int64, HWND, struct IAsyncCallback *))(**(_QWORD **)(a1 + 248) + 64LL))(
                   *(_QWORD *)(a1 + 248),
                   v53,
                   a3,
                   v50) >= 0 )
            {
              v41 = ProjectionManagerTelemetry::Instance();
              if ( wil::TraceLoggingProvider::IsEnabled_(v41) )
              {
                v42 = ProjectionManagerTelemetry::Instance();
                ProjectionManagerTelemetry::TraceDbgMsg_(
                  v42,
                  L"CProjectionManager::_DoProjectionTask - created unghost callback trigger to delay notify the caller. t"
                   "arget hwnd: 0x%p",
                  a3);
              }
              v12 = 0;
            }
            Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((char **)&v50, v40);
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v53);
        goto LABEL_46;
      }
      v27 = a2 - 1;
      if ( !v27 )
      {
        v28 = CProjectionManager::_DoSwapDisplays(a1, v49, v48, SRWLock, v47, (_DWORD)v50);
        goto LABEL_29;
      }
      if ( v27 == 1 )
      {
        v28 = CProjectionManager::_DoStopProjecting(a1, v49, v48, 0LL);
LABEL_29:
        MonitorFromWindow = v28;
      }
    }
LABEL_46:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SRWLock);
  }
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v54, (RTL_SRWLOCK *)(a1 + 144));
  if ( v12 )
  {
    v44 = *(struct IAsyncCallback **)(a1 + 152);
    if ( v44 )
      CProjectionManager::_s_NotifyCallback(v44, MonitorFromWindow);
  }
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((char **)(a1 + 152), v43);
  v45 = v54;
  *(_BYTE *)(a1 + 160) = 0;
  ReleaseSRWLockExclusive(v45);
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v57, MonitorFromWindow);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v48);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v49);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v51);
  v57[0] = (volatile signed __int32 *)&ProjectionManagerTelemetry::_DoProjectionTaskActivity::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v57);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v57);
  return 0LL;
}
