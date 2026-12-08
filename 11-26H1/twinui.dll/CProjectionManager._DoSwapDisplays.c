/*
 * XREFs of ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z
 * Callees:
 *     ??$ScreenMode@AEBW40CProjectionManager@@@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXAEBW4ScreenMode@CProjectionManager@@@Z
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@KK@Z
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProjectionManager::_DoSwapDisplays(
        __int64 a1,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        struct IImmersiveMonitor *a4,
        unsigned int a5,
        unsigned int a6)
{
  int v10; // ebx
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(struct IImmersiveApplication *, struct IUnknown **); // rbx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 (__fastcall *v15)(struct IImmersiveApplication *, struct IUnknown **); // rbx
  int Monitor; // eax
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 *v21; // rax
  struct IImmersiveApplication *v22; // rdx
  __int64 v23; // rcx
  __int64 *v24; // rax
  __int64 v25; // rcx
  __int64 *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 *v29; // rax
  __int64 v30; // rcx
  __int64 *v31; // rax
  struct IUnknown *v33; // [rsp+30h] [rbp-D0h] BYREF
  struct IUnknown *v34; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK v35[42]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v35,
    (__int64)"_DoSwapDisplaysActivity");
  v35[0].Ptr = &ProjectionManagerTelemetry::_DoSwapDisplaysActivity::`vftable';
  ProjectionManagerTelemetry::_DoSwapDisplaysActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoSwapDisplaysActivity *)v35,
    a2,
    a3,
    a4,
    a5,
    a6);
  LODWORD(v33) = CProjectionManager::_GetCachedScreenMode((RTL_SRWLOCK *)a1);
  v10 = (int)v33;
  ProjectionManagerTelemetry::_DoSwapDisplaysActivity::ScreenMode<enum CProjectionManager::ScreenMode const &>(
    (__int64)v35,
    (int *)&v33);
  if ( v10 != 3 )
  {
    if ( ProjectionManagerTelemetry::IsEnabled(v11) )
    {
      v31 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
              v30,
              (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        (ProjectionManagerTelemetry *)v31,
        L"CProjectionManager::_DoSwapDisplays - single monitor; do nothing");
    }
    goto LABEL_57;
  }
  v34 = 0LL;
  v12 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IUnknown **))(*(_QWORD *)a2 + 232LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
  v13 = v12(a2, &v34);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v33 = 0LL;
    if ( a3 )
    {
      v15 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IUnknown **))(*(_QWORD *)a3 + 232LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
      Monitor = v15(a3, &v33);
      v14 = Monitor;
      if ( Monitor < 0 )
      {
        v17 = 1145LL;
LABEL_46:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)Monitor);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
        goto LABEL_47;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((__int64 *)&v33, (IUnknown *)a4);
    }
    v18 = SHIsSameObject(v33, v34);
    if ( (a5 & 2) != 0 )
    {
      if ( (a6 & 2) != 0 )
      {
        if ( v18 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoSwapDisplays - ta"
                                                                                 "rget and anchor both visible on same mo"
                                                                                 "nitor; don't swap");
LABEL_54:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
LABEL_57:
          wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            v35,
            0);
          v14 = 0;
          goto LABEL_58;
        }
        if ( ProjectionManagerTelemetry::IsEnabled(v19) )
        {
          v26 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v25,
                  (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            (ProjectionManagerTelemetry *)v26,
            L"CProjectionManager::_DoSwapDisplays - target and anchor are both visible on different monitors; swapping two");
        }
        if ( a3 )
        {
          Monitor = CProjectionManager::_SwitchAppToThisMonitor(
                      (CProjectionManager *)a1,
                      (struct IUnknown *)a3,
                      (struct IImmersiveMonitor *)v34,
                      0);
          v14 = Monitor;
          if ( Monitor < 0 )
          {
            v17 = 1220LL;
            goto LABEL_46;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(
                    (CProjectionManager *)a1,
                    (struct IUnknown *)a2,
                    (struct IImmersiveMonitor *)v33,
                    1);
        v14 = Monitor;
        if ( Monitor < 0 )
        {
          v17 = 1222LL;
          goto LABEL_46;
        }
        if ( (a5 & 4) == 0 || !a3 )
        {
          goto LABEL_54;
        }
        if ( ProjectionManagerTelemetry::IsEnabled(v27) )
        {
          v29 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v28,
                  (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            (ProjectionManagerTelemetry *)v29,
            L"CProjectionManager::_DoSwapDisplays - target was foreground; now give foreground to anchor after swapping");
        }
      }
      else if ( v18 )
      {
        if ( ProjectionManagerTelemetry::IsEnabled(v19) )
        {
          v24 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v23,
                  (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            (ProjectionManagerTelemetry *)v24,
            L"CProjectionManager::_DoSwapDisplays - move target to next available display and maximize anchor where target was");
        }
        Monitor = CProjectionManager::_MoveToNextMonitor(
                    (CProjectionManager *)a1,
                    (struct IUnknown *)a2,
                    (struct IImmersiveMonitor *)v34,
                    1);
        v14 = Monitor;
        if ( Monitor < 0 )
        {
          v17 = 1188LL;
          goto LABEL_46;
        }
        if ( !a3 )
        {
          goto LABEL_54;
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(
                    (CProjectionManager *)a1,
                    (struct IUnknown *)a3,
                    (struct IImmersiveMonitor *)v34,
                    0);
        v14 = Monitor;
        if ( Monitor < 0 )
        {
          v17 = 1191LL;
          goto LABEL_46;
        }
      }
      else
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoSwapDisplays - move"
                                                                               " target to the anchor's display and maxim"
                                                                               "ize anchor where target was");
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(
                    (CProjectionManager *)a1,
                    (struct IUnknown *)a2,
                    (struct IImmersiveMonitor *)v33,
                    1);
        v14 = Monitor;
        if ( Monitor < 0 )
        {
          v17 = 1197LL;
          goto LABEL_46;
        }
        if ( !a3 )
        {
          goto LABEL_54;
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(
                    (CProjectionManager *)a1,
                    (struct IUnknown *)a3,
                    (struct IImmersiveMonitor *)v34,
                    0);
        v14 = Monitor;
        if ( Monitor < 0 )
        {
          v17 = 1200LL;
          goto LABEL_46;
        }
      }
      v22 = a3;
    }
    else
    {
      if ( v18 )
      {
        if ( ProjectionManagerTelemetry::IsEnabled(v19) )
        {
          v21 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v20,
                  (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            (ProjectionManagerTelemetry *)v21,
            L"CProjectionManager::_DoSwapDisplays - move anchor to next available display and maximize target where anchor was.");
        }
        if ( a3 )
        {
          Monitor = CProjectionManager::_MoveToNextMonitor(
                      (CProjectionManager *)a1,
                      (struct IUnknown *)a3,
                      (struct IImmersiveMonitor *)v33,
                      0);
          v14 = Monitor;
          if ( Monitor < 0 )
          {
            v17 = 1163LL;
            goto LABEL_46;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(
                    (CProjectionManager *)a1,
                    (struct IUnknown *)a2,
                    (struct IImmersiveMonitor *)v33,
                    1);
        v14 = Monitor;
        if ( Monitor < 0 )
        {
          v17 = 1165LL;
          goto LABEL_46;
        }
      }
      else
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoSwapDisplays - move"
                                                                               " anchor to the target's display and maxim"
                                                                               "ize target where anchor was");
        if ( a3 )
        {
          Monitor = CProjectionManager::_SwitchAppToThisMonitor(
                      (CProjectionManager *)a1,
                      (struct IUnknown *)a3,
                      (struct IImmersiveMonitor *)v34,
                      0);
          v14 = Monitor;
          if ( Monitor < 0 )
          {
            v17 = 1172LL;
            goto LABEL_46;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(
                    (CProjectionManager *)a1,
                    (struct IUnknown *)a2,
                    (struct IImmersiveMonitor *)v33,
                    1);
        v14 = Monitor;
        if ( Monitor < 0 )
        {
          v17 = 1174LL;
          goto LABEL_46;
        }
      }
      v22 = a2;
    }
    (*(void (__fastcall **)(_QWORD, struct IImmersiveApplication *))(**(_QWORD **)(a1 + 280) + 24LL))(
      *(_QWORD *)(a1 + 280),
      v22);
    goto LABEL_54;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1141LL,
    (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)v13);
LABEL_47:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
LABEL_58:
  ProjectionManagerTelemetry::_DoSwapDisplaysActivity::~_DoSwapDisplaysActivity((volatile signed __int32 **)v35);
  return v14;
}
