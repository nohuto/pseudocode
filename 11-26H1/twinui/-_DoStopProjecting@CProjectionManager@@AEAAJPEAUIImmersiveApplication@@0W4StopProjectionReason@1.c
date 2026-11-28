/*
 * XREFs of ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x180027D50
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x1800279F0 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 *     ?ApplicationChanged@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800A12E0 (-ApplicationChanged@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUH.c)
 *     ?OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1802C8DE0 (-OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVA.c)
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1802CA950 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800259C8 (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?reset@?$shared_object@V?$ActivityData@VProjectionManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180025AA8 (-reset@-$shared_object@V-$ActivityData@VProjectionManagerLogging@@U_TlgReflectorTag_Param0IsProv.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180025B00 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ??1?$ActivityData@VProjectionManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180025B20 (--1-$ActivityData@VProjectionManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180027B9C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180027BDC (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180027C98 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800286AC (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18002888C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0K@Z @ 0x1800B6F04 (-StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplicat.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800BD6AC (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ?GetProjectionContext@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAUIProjectionContext@@@Z @ 0x1800C52F0 (-GetProjectionContext@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAUIProjectionCont.c)
 *     ??1_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x180101158 (--1_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$RevertScreenMode@AEA_N@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z @ 0x1802C736C (--$RevertScreenMode@AEA_N@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z.c)
 *     ?Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z @ 0x1802C90D4 (-Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z @ 0x1802CA870 (-_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z.c)
 *     ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x1802CC730 (-_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1802CC9E8 (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 *     ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x18038FE68 (-CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProjectionManager::_DoStopProjecting(
        __int64 a1,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        unsigned int a4)
{
  int ProjectionContext; // eax
  unsigned int v9; // ebx
  struct IProjectionContext *v10; // rcx
  unsigned __int8 v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 (__fastcall *v15)(struct IImmersiveApplication *, __int64 *); // rbx
  int v16; // eax
  __int64 v17; // rdx
  __int64 *v18; // rcx
  __int64 *v19; // rcx
  CProjectionManager *v20; // rcx
  __int64 v21; // r12
  __int64 v22; // rdi
  __int64 (__fastcall *v23)(__int64, __int64, struct IImmersiveMonitor **); // rbx
  int v24; // eax
  __int64 v25; // rdx
  unsigned int v26; // ebx
  __int64 v27; // rcx
  __int64 *v28; // rax
  int v30; // [rsp+20h] [rbp-E0h] BYREF
  struct IProjectionContext *v31; // [rsp+28h] [rbp-D8h] BYREF
  struct IImmersiveMonitor *v32; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v33; // [rsp+38h] [rbp-C8h] BYREF
  void **v34; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v35[272]; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v36; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v37[48]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v34,
    (__int64)"_DoStopProjectingActivity");
  v34 = &ProjectionManagerTelemetry::_DoStopProjectingActivity::`vftable';
  ProjectionManagerTelemetry::_DoStopProjectingActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoStopProjectingActivity *)&v34,
    a2,
    a3,
    a4);
  v31 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
  ProjectionContext = CProjectingAppList::GetProjectionContext((CProjectingAppList *)(a1 + 200), a2, &v31);
  v9 = ProjectionContext;
  if ( ProjectionContext >= 0 )
  {
    CProjectingAppList::Remove((CProjectingAppList *)(a1 + 200), a2);
    v11 = 0;
    CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v33, (struct CSRWLock *)(a1 + 232));
    if ( !*(_QWORD *)(a1 + 208) )
    {
      v11 = *(_BYTE *)(a1 + 240);
      *(_BYTE *)(a1 + 240) = 0;
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v33);
    LOBYTE(v30) = v11;
    if ( ProjectionManagerTelemetry::IsEnabled(v12) )
    {
      v14 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
              v13,
              (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        (ProjectionManagerTelemetry *)v14,
        L"CProjectionManager::_DoStopProjecting - tracking revert screen mode: %d",
        v11);
    }
    ProjectionManagerTelemetry::_DoStopProjectingActivity::RevertScreenMode<bool &>(&v34, &v30);
    if ( a3 )
    {
      v33 = 0LL;
      v15 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)a2 + 232LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
      v16 = v15(a2, &v33);
      v9 = v16;
      if ( v16 < 0 )
      {
        v17 = 1262LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (unsigned int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)v16,
          v30);
        v18 = &v33;
LABEL_20:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v18);
LABEL_29:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
        ProjectionManagerTelemetry::_DoStopProjectingActivity::~_DoStopProjectingActivity((ProjectionManagerTelemetry::_DoStopProjectingActivity *)&v34);
        return v9;
      }
      v16 = CProjectionManager::_RestoreViewPosition((CProjectionManager *)a1, a3, v31);
      v9 = v16;
      if ( v16 < 0 )
      {
        v17 = 1265LL;
        goto LABEL_14;
      }
      (*(void (__fastcall **)(_QWORD, struct IImmersiveApplication *, struct IImmersiveApplication *))(**(_QWORD **)(a1 + 280) + 56LL))(
        *(_QWORD *)(a1 + 280),
        a2,
        a3);
      v19 = &v33;
      goto LABEL_24;
    }
    v21 = (*(__int64 (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)v31 + 32LL))(v31);
    if ( !v21 )
      goto LABEL_25;
    v22 = *(_QWORD *)(a1 + 272);
    v32 = 0LL;
    v23 = *(__int64 (__fastcall **)(__int64, __int64, struct IImmersiveMonitor **))(*(_QWORD *)v22 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
    v24 = v23(v22, v21, &v32);
    v9 = v24;
    if ( v24 >= 0 )
    {
      v24 = CProjectionManager::_SwitchAppToThisMonitor((CProjectionManager *)a1, a2, v32, 1);
      v9 = v24;
      if ( v24 >= 0 )
      {
        v19 = (__int64 *)&v32;
LABEL_24:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v19);
LABEL_25:
        if ( v11 )
        {
          v26 = CcdSetDisplayProjectionMode((enum DISPLAYCONFIG_TOPOLOGY_ID)0x80000000);
          if ( ProjectionManagerTelemetry::IsEnabled(v27) )
          {
            v28 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                    (__int64)v20,
                    (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
            ProjectionManagerTelemetry::TraceDbgMsg_(
              (ProjectionManagerTelemetry *)v28,
              L"CProjectionManager::_DoStopProjecting - CcdSetDisplayProjectionMode(EXIT) returns 0x%x",
              v26);
          }
        }
        CProjectionManager::_DisconnectDisplayIfNeeded(v20, v31);
        wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          &v34,
          0LL);
        v9 = 0;
        goto LABEL_29;
      }
      v25 = 1281LL;
    }
    else
    {
      v25 = 1280LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (unsigned int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v24,
      v30);
    v18 = (__int64 *)&v32;
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4DF,
    (unsigned int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)ProjectionContext,
    v30);
  v10 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v34 = &ProjectionManagerTelemetry::_DoStopProjectingActivity::`vftable';
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v34);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v37);
  wil::details::shared_object<wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ProjectionManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v36);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ProjectionManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ProjectionManagerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v35);
  return v9;
}
