/*
 * XREFs of ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1802CA950
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_677d3530ae33a13a96cd12e1a78ad683__&__1_long_::Invoke @ 0x1802C88D0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IAsyncCallback--_)(long)_-_ea_1802C88D0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180027B9C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180027BDC (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180027C98 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x180027D50 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800286AC (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18002888C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800BD6AC (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@012@@Z @ 0x1802C7348 (--$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YAJV-$.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1802C74BC (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??1_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x1802C7B40 (--1_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1802C9540 (-StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE.c)
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1802CAFB0 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x1802CB9D8 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 *     ?_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ @ 0x1802CC120 (-_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1802CC19C (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x1802CCFBC (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 *     ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z @ 0x1802CD430 (-_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z.c)
 *     ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x18038FE68 (-CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProjectionManager::_DoProjectionTask(
        __int64 a1,
        unsigned int a2,
        HWND a3,
        HWND a4,
        RTL_SRWLOCK *a5,
        const WCHAR *a6)
{
  int started; // edi
  unsigned int CachedScreenMode; // esi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 *v19; // rax
  unsigned int v20; // edi
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 *v23; // rax
  unsigned int v24; // esi
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 *v27; // rax
  char v28; // r15
  HMONITOR v29; // rax
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // eax
  __int64 v33; // rbx
  void (__fastcall *v34)(__int64, HMONITOR); // rdi
  HMONITOR v35; // rax
  __int64 v36; // rcx
  int v37; // r13d
  __int64 v38; // rax
  struct IImmersiveApplication *v39; // rbx
  __int64 v40; // rcx
  __int64 *v41; // rax
  __int64 v42; // rsi
  __int64 (__fastcall *v43)(__int64, HWND, struct IImmersiveApplication *, __int64 *); // rdi
  void (__fastcall ***v44)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 *v47; // rax
  struct IAsyncCallback *v48; // rcx
  __int64 v50; // [rsp+40h] [rbp-C0h] BYREF
  int v51; // [rsp+48h] [rbp-B8h] BYREF
  struct IImmersiveApplication *v52; // [rsp+50h] [rbp-B0h] BYREF
  int v53[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v54; // [rsp+60h] [rbp-A0h] BYREF
  RTL_SRWLOCK *v55; // [rsp+68h] [rbp-98h] BYREF
  __int64 v56; // [rsp+70h] [rbp-90h] BYREF
  RTL_SRWLOCK *v57; // [rsp+78h] [rbp-88h] BYREF
  const WCHAR *v58; // [rsp+80h] [rbp-80h]
  _QWORD v59[42]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v57 = a5;
  v58 = a6;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v59,
    (__int64)"_DoProjectionTaskActivity");
  v59[0] = &ProjectionManagerTelemetry::_DoProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::_DoProjectionTaskActivity::StartActivity(
    (__int64)v59,
    a2,
    (__int64)a3,
    (__int64)a4,
    (const WCHAR *)a5,
    a6);
  v54 = 0LL;
  *(_QWORD *)v53 = 0LL;
  v52 = 0LL;
  v51 = 0;
  LODWORD(v50) = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v53);
  started = CProjectionManager::_ValidateWindowsForProjectionTask(a1, a2, a3, a4, v53, &v52, &v51, &v50);
  if ( started < 0 )
    goto LABEL_23;
  if ( a2 )
    goto LABEL_23;
  started = Microsoft::WRL::Details::MakeAndInitialize<CProjectionContext,IProjectionContext,>(&v54);
  if ( started < 0 )
    goto LABEL_23;
  CachedScreenMode = CProjectionManager::_GetCachedScreenMode(a1);
  if ( ProjectionManagerTelemetry::IsEnabled(v12) )
  {
    v14 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
            v13,
            (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)v14,
      L"CProjectionManager::_DoProjectionTask() Initial screenMode=%d.",
      CachedScreenMode);
  }
  if ( a5 && v58 && CachedScreenMode <= 1 )
  {
    if ( ProjectionManagerTelemetry::IsEnabled(v13) )
    {
      v16 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
              v15,
              (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        (ProjectionManagerTelemetry *)v16,
        L"CProjectionManager::_DoProjectionTask() ***New connected display!.");
    }
    CProjectionManager::_ForceReconcileMonitors((CProjectionManager *)a1);
    CachedScreenMode = CProjectionManager::_GetCachedScreenMode(a1);
    if ( ProjectionManagerTelemetry::IsEnabled(v17) )
    {
      v19 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
              v18,
              (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        (ProjectionManagerTelemetry *)v19,
        L"CProjectionManager::_DoProjectionTask() After reconcileMonitors screenMode=%d.",
        CachedScreenMode);
    }
  }
  if ( CachedScreenMode != 2 )
    goto LABEL_23;
  v20 = CcdSetDisplayProjectionMode((enum DISPLAYCONFIG_TOPOLOGY_ID)0x40000000);
  if ( ProjectionManagerTelemetry::IsEnabled(v21) )
  {
    v23 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
            v22,
            (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)v23,
      L"CProjectionManager::_DoProjectionTask - CcdSetDisplayProjectionMode(ENTER) returns 0x%x",
      v20);
  }
  if ( v20 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoProjectionTask - failed"
                                                                           " to initiate mode change");
    goto LABEL_22;
  }
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoProjectionTask - successf"
                                                                         "ully initiated mode change");
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v53);
  started = CProjectionManager::_ValidateWindowsForProjectionTask(a1, 0LL, a3, a4, v53, &v52, &v51, &v50);
  if ( started >= 0 )
  {
    CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v55, (RTL_SRWLOCK *)(a1 + 232));
    *(_BYTE *)(a1 + 240) = 1;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v55);
    CProjectionManager::_ForceReconcileMonitors((CProjectionManager *)a1);
LABEL_22:
    v28 = 1;
    goto LABEL_24;
  }
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoProjectionTask - Failed U"
                                                                         "I check after mode switch; reverting screen mode");
  v24 = CcdSetDisplayProjectionMode((enum DISPLAYCONFIG_TOPOLOGY_ID)0x80000000);
  if ( ProjectionManagerTelemetry::IsEnabled(v25) )
  {
    v27 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
            v26,
            (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)v27,
      L"CProjectionManager::_DoProjectionTask - CcdSetDisplayProjectionMode(EXIT) returns 0x%x",
      v24);
    v28 = 1;
  }
  else
  {
LABEL_23:
    v28 = 1;
    if ( started >= 0 )
    {
LABEL_24:
      v55 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v55);
      v29 = MonitorFromWindow(a4, 1u);
      v30 = (*(__int64 (__fastcall **)(_QWORD, HMONITOR, RTL_SRWLOCK **))(**(_QWORD **)(a1 + 272) + 48LL))(
              *(_QWORD *)(a1 + 272),
              v29,
              &v55);
      started = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x68D,
          (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)v30);
LABEL_50:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v55);
        goto LABEL_51;
      }
      if ( a2 )
      {
        v31 = a2 - 1;
        if ( v31 )
        {
          if ( v31 != 1 )
            goto LABEL_50;
          v32 = CProjectionManager::_DoStopProjecting(a1, *(struct IImmersiveApplication **)v53, v52, 0);
        }
        else
        {
          v32 = CProjectionManager::_DoSwapDisplays(a1, *(_QWORD *)v53, v52, v55, v51, v50);
        }
        started = v32;
        goto LABEL_50;
      }
      v33 = v54;
      v34 = *(void (__fastcall **)(__int64, HMONITOR))(*(_QWORD *)v54 + 24LL);
      v35 = MonitorFromWindow(a3, 1u);
      v34(v33, v35);
      (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v54 + 56LL))(v54, a4);
      (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v54 + 72LL))(v54, a3);
      (*(void (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v54 + 40LL))(v54, v58);
      v37 = v51;
      v38 = 0LL;
      v39 = *(struct IImmersiveApplication **)v53;
      v56 = 0LL;
      if ( (v51 & 1) == 0 )
      {
        if ( ProjectionManagerTelemetry::IsEnabled(v36) )
        {
          v41 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v40,
                  (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            (ProjectionManagerTelemetry *)v41,
            L"CProjectionManager::_DoProjectionTask - creating new glom for window 0x%p",
            a3);
        }
        v42 = *(_QWORD *)(a1 + 280);
        v43 = *(__int64 (__fastcall **)(__int64, HWND, struct IImmersiveApplication *, __int64 *))(*(_QWORD *)v42 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v56);
        started = v43(v42, a3, v39, &v56);
        if ( started < 0 )
          goto LABEL_49;
        v38 = v56;
      }
      if ( v38 )
        v39 = (struct IImmersiveApplication *)v38;
      started = CProjectionManager::_DoStartProjecting(a1, v39, v52, v55, v57, v37, v50, v54);
      if ( started >= 0 && v56 )
      {
        v50 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
        v50 = 0LL;
        CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v57, (RTL_SRWLOCK *)(a1 + 176));
        v44 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 184);
        if ( v44 )
          (**v44)(v44, &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a, &v50);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v57);
        if ( v50
          && (*(int (__fastcall **)(_QWORD, __int64, HWND))(**(_QWORD **)(a1 + 280) + 64LL))(
               *(_QWORD *)(a1 + 280),
               v56,
               a3) >= 0 )
        {
          if ( ProjectionManagerTelemetry::IsEnabled(v45) )
          {
            v47 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                    v46,
                    (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
            ProjectionManagerTelemetry::TraceDbgMsg_(
              (ProjectionManagerTelemetry *)v47,
              L"CProjectionManager::_DoProjectionTask - created unghost callback trigger to delay notify the caller. target hwnd: 0x%p",
              a3);
          }
          v28 = 0;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
      }
LABEL_49:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v56);
      goto LABEL_50;
    }
  }
LABEL_51:
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v57, (RTL_SRWLOCK *)(a1 + 176));
  if ( v28 )
  {
    v48 = *(struct IAsyncCallback **)(a1 + 184);
    if ( v48 )
      CProjectionManager::_s_NotifyCallback(v48, started);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 184));
  *(_BYTE *)(a1 + 192) = 0;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v57);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v59,
    started);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v53);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v54);
  ProjectionManagerTelemetry::_DoProjectionTaskActivity::~_DoProjectionTaskActivity((ProjectionManagerTelemetry::_DoProjectionTaskActivity *)v59);
  return 0LL;
}
