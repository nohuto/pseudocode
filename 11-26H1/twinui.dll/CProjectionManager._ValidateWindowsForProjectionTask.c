/*
 * XREFs of ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z
 * Callees:
 *     ??$IsDesktopAnchor@AEA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z
 *     ??$TraceDbgMsg@AEAY0FE@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0FE@$$CBGAEAPEAUHWND__@@@Z
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAA@XZ
 *     ?_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4GlomFlags@1@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z
 *     ?GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z
 *     ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0@Z
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProjectionManager::_ValidateWindowsForProjectionTask(
        RTL_SRWLOCK *a1,
        int a2,
        HWND a3,
        HWND a4,
        _QWORD *a5,
        struct IImmersiveApplication **a6,
        unsigned int *a7,
        unsigned int *a8)
{
  struct IImmersiveApplication *v12; // rsi
  bool v13; // r14
  unsigned int v14; // r15d
  enum PROCESS_UICONTEXT *v15; // r8
  __int64 v16; // rcx
  int ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground; // ebx
  struct IImmersiveApplication *v18; // rdx
  unsigned int v19; // r12d
  int v20; // r14d
  __int64 v21; // rcx
  __int64 *v22; // rax
  __int64 (__fastcall *v23)(struct IImmersiveApplication *, struct IUnknown **); // rbx
  const unsigned __int16 *v24; // rdx
  __int64 v25; // rcx
  struct IUnknown *v26; // r14
  __int64 v27; // rcx
  __int64 *v28; // rax
  struct IUnknown *v29; // rbx
  __int64 v30; // rcx
  __int64 *v31; // rax
  int v32; // eax
  HWND *v33; // rdx
  unsigned __int16 *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 *v37; // rax
  PVOID Ptr; // rcx
  __int64 v39; // rcx
  __int64 *v40; // rax
  __int64 v41; // rcx
  __int64 *v42; // rax
  char v44[4]; // [rsp+20h] [rbp-E0h] BYREF
  int v45; // [rsp+24h] [rbp-DCh]
  struct IImmersiveApplication *v46; // [rsp+28h] [rbp-D8h] BYREF
  HWND__ v47[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v48; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v49; // [rsp+3Ch] [rbp-C4h] BYREF
  struct IImmersiveApplication *v50; // [rsp+40h] [rbp-C0h] BYREF
  HWND v51; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v52; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+58h] [rbp-A8h]
  __int64 v54; // [rsp+60h] [rbp-A0h]
  HWND v55; // [rsp+68h] [rbp-98h] BYREF
  unsigned int *v56; // [rsp+70h] [rbp-90h]
  HWND v57; // [rsp+78h] [rbp-88h]
  HWND v58; // [rsp+80h] [rbp-80h]
  _QWORD *v59; // [rsp+88h] [rbp-78h]
  struct IImmersiveApplication **v60; // [rsp+90h] [rbp-70h]
  unsigned int *v61; // [rsp+98h] [rbp-68h]
  RTL_SRWLOCK v62[42]; // [rsp+A0h] [rbp-60h] BYREF

  v45 = a2;
  v58 = a3;
  v55 = a3;
  v59 = a5;
  v60 = a6;
  v61 = a7;
  v56 = a8;
  v57 = a4;
  v51 = a4;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v62,
    (__int64)"_ValidateWindowsForProjectionTaskActivity");
  v62[0].Ptr = &ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::StartActivity(
    (ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity *)v62,
    a2,
    a3,
    a4);
  *a5 = 0LL;
  v12 = 0LL;
  *a6 = 0LL;
  v13 = 0;
  *a7 = 0;
  v14 = 0;
  *a8 = 0;
  v50 = 0LL;
  v46 = 0LL;
  v48 = 0;
  v49 = 0;
  v47[0].unused = 0;
  if ( (int)CallerIdentity::GetProcessTypeFromWindow((CallerIdentity *)a4, (PROCESS_UICONTEXT *)v47, v15) >= 0 )
  {
    v13 = v47[0].unused != 1;
  }
  v44[0] = v13;
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::IsDesktopAnchor<bool &>((__int64)v62, v44);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
  ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CProjectionManager::_CalculateGlomFlags(
                                                                      (CProjectionManager *)a1,
                                                                      a3,
                                                                      &v50,
                                                                      (enum CProjectionManager::GlomFlags *)&v48);
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(
      L"Projection validation - target window 0x%p not found; returning failure",
      &v55);
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    goto LABEL_45;
  }
  v18 = v50;
  v19 = v48;
  *(_QWORD *)&v47[0].unused = v50;
  if ( v13 )
  {
    goto LABEL_21;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v46);
  v20 = CProjectionManager::_CalculateGlomFlags(
          (CProjectionManager *)a1,
          v57,
          &v46,
          (enum CProjectionManager::GlomFlags *)&v49);
  if ( v20 < 0 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(
      L"Projection validation - anchor window 0x%p not found; returning failure",
      &v51);
LABEL_29:
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    goto LABEL_45;
  }
  v14 = v49;
  if ( (v19 & 4) != 0 || (v49 & 4) != 0 )
  {
    if ( (v49 & 1) == 0 )
    {
      v33 = &v51;
      v34 = L"Projection validation - anchor window 0x%p not presented in glom; returning failure";
      goto LABEL_28;
    }
    v32 = v45;
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = v20;
    v12 = v46;
    if ( !v45 )
    {
      if ( CProjectingAppList::IsProjectedView(a1 + 25, (struct IUnknown *)v46) )
      {
        if ( ProjectionManagerTelemetry::IsEnabled(v35) )
        {
          v37 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v36,
                  (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            (ProjectionManagerTelemetry *)v37,
            L"Projection validation - anchor window is a previously projected window; returning failure.");
        }
        goto LABEL_29;
      }
      Ptr = a1[35].Ptr;
      v51 = 0LL;
      if ( (*(int (__fastcall **)(PVOID, struct IImmersiveApplication *, HWND *))(*(_QWORD *)Ptr + 40LL))(
             Ptr,
             v12,
             &v51) >= 0
        && v51 == v58 )
      {
        if ( ProjectionManagerTelemetry::IsEnabled(v16) )
        {
          v40 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v39,
                  (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            (ProjectionManagerTelemetry *)v40,
            L"Projection validation - target window is the app main window; returning failure.");
        }
        goto LABEL_29;
      }
LABEL_42:
      if ( ProjectionManagerTelemetry::IsEnabled(v16) )
      {
        v42 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                v41,
                (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
        ProjectionManagerTelemetry::TraceDbgMsg_(
          (ProjectionManagerTelemetry *)v42,
          L"CProjectionManager::_ValidateWindowsForProjectionTask - validation passed: target flags = 0x%x, anchor flags = 0x%x",
          v19,
          v14);
      }
      v50 = 0LL;
      v46 = 0LL;
      *v59 = *(_QWORD *)&v47[0].unused;
      *v60 = v12;
      *v61 = v19;
      *v56 = v14;
      goto LABEL_45;
    }
    v18 = *(struct IImmersiveApplication **)&v47[0].unused;
LABEL_22:
    if ( v32 && v32 != 3 )
    {
      if ( (v19 & 1) == 0 )
      {
        v33 = &v55;
        v34 = L"Projection validation - target window 0x%p not presented in glom; returning failure";
LABEL_28:
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(v34, v33);
        goto LABEL_29;
      }
      if ( !CProjectingAppList::IsProjectedView(a1 + 25, (struct IUnknown *)v18) )
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"Projection validation - target window is n"
                                                                               "ot a projected window; returning failure");
        goto LABEL_29;
      }
    }
    goto LABEL_42;
  }
  if ( ProjectionManagerTelemetry::IsEnabled(v16) )
  {
    v22 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
            v21,
            (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)v22,
      L"Projection validation - neither target window nor anchor window is in foreground based on glom flags; check app fo"
       "reground privileges.");
  }
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v12 = v46;
  v23 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IUnknown **))(*(_QWORD *)v46 + 32LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
  v53 = -1LL;
  v54 = -1LL;
  ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = v23(v12, &v52);
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
  {
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                                                                        v52,
                                                                        v24);
    if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
    {
      v29 = v52;
      if ( ProjectionManagerTelemetry::IsEnabled(v25) )
      {
        v31 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                v30,
                (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
        ProjectionManagerTelemetry::TraceDbgMsg_(
          (ProjectionManagerTelemetry *)v31,
          L"Projection validation - ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(%ls) failed; returning failure",
          v29);
      }
      ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    }
    else
    {
      v26 = v52;
      if ( ProjectionManagerTelemetry::IsEnabled(v25) )
      {
        v28 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                v27,
                (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
        ProjectionManagerTelemetry::TraceDbgMsg_(
          (ProjectionManagerTelemetry *)v28,
          L"Projection validation - ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(%ls) succeeded.",
          v26);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
  {
    v18 = *(struct IImmersiveApplication **)&v47[0].unused;
LABEL_21:
    v32 = v45;
    goto LABEL_22;
  }
LABEL_45:
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v62,
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v46);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::~_ValidateWindowsForProjectionTaskActivity((volatile signed __int32 **)v62);
  return (unsigned int)ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground;
}
