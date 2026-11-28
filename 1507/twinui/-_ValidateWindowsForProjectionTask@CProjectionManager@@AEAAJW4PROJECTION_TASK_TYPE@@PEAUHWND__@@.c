/*
 * XREFs of ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x18044A1D4
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x180447800 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18005AFD4 (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x18005B050 (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18005B0DC (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18006BCC0 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1804448C0 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0FE@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0FE@$$CBGAEAPEAUHWND__@@@Z @ 0x1804448F8 (--$TraceDbgMsg@AEAY0FE@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0FE@$$CBGAEAPEAUH.c)
 *     ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0@Z @ 0x18044670C (-StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUH.c)
 *     ?_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4GlomFlags@1@@Z @ 0x180447610 (-_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4Glo.c)
 *     ?GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z @ 0x180548890 (-GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_ValidateWindowsForProjectionTask(
        __int64 a1,
        int a2,
        HWND a3,
        CallerIdentity *a4,
        struct IImmersiveApplication **a5,
        struct IImmersiveApplication **a6,
        unsigned int *a7,
        unsigned int *a8)
{
  __int64 v11; // rdi
  struct ProjectionManagerTelemetry *v12; // rax
  unsigned int *v13; // rax
  unsigned int v14; // r15d
  struct IImmersiveApplication *v15; // r13
  bool v16; // bl
  enum PROCESS_UICONTEXT *v17; // r8
  const struct _TlgProvider_t *v18; // rcx
  const struct _TlgProvider_t *v19; // rcx
  __int64 v20; // r9
  int v21; // esi
  unsigned int v22; // r12d
  wil::TraceLoggingProvider *v23; // rax
  ProjectionManagerTelemetry *v24; // rax
  _QWORD *v25; // rdx
  unsigned __int16 *v26; // rcx
  int v27; // eax
  wil::TraceLoggingProvider *v28; // rax
  ProjectionManagerTelemetry *v29; // rax
  wil::TraceLoggingProvider *v30; // rax
  ProjectionManagerTelemetry *v31; // rax
  struct IImmersiveApplication *v32; // rbx
  wil::TraceLoggingProvider *v33; // rax
  ProjectionManagerTelemetry *v34; // rax
  bool v36; // [rsp+30h] [rbp-D0h] BYREF
  int v37; // [rsp+34h] [rbp-CCh]
  unsigned int v38; // [rsp+38h] [rbp-C8h] BYREF
  struct IImmersiveApplication *v39; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v40; // [rsp+48h] [rbp-B8h] BYREF
  struct IImmersiveApplication *v41; // [rsp+50h] [rbp-B0h] BYREF
  CallerIdentity *v42; // [rsp+58h] [rbp-A8h] BYREF
  HWND__ v43; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+68h] [rbp-98h]
  HWND v45; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v46; // [rsp+78h] [rbp-88h]
  HWND v47; // [rsp+80h] [rbp-80h]
  unsigned int *v48; // [rsp+88h] [rbp-78h]
  struct IImmersiveApplication **v49; // [rsp+90h] [rbp-70h]
  struct IImmersiveApplication **v50; // [rsp+98h] [rbp-68h]
  volatile signed __int32 *v51[40]; // [rsp+A0h] [rbp-60h] BYREF
  char pData[32]; // [rsp+1E0h] [rbp+E0h] BYREF
  bool *v53; // [rsp+200h] [rbp+100h]
  __int64 v54; // [rsp+208h] [rbp+108h]

  v11 = a1;
  v49 = a5;
  v50 = a6;
  v48 = a7;
  v46 = a8;
  v47 = a3;
  v37 = a2;
  v44 = a1;
  v45 = a3;
  v42 = a4;
  v12 = ProjectionManagerTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v51,
    *((_QWORD *)v12 + 1),
    (__int64)"_ValidateWindowsForProjectionTaskActivity");
  v51[0] = (volatile signed __int32 *)&ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::StartActivity(
    (ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity *)v51,
    a2,
    a3,
    (HWND)a4);
  *a5 = 0LL;
  v13 = v46;
  *a6 = 0LL;
  *a7 = 0;
  v14 = 0;
  v15 = 0LL;
  v41 = 0LL;
  *v13 = 0;
  v16 = 0;
  v39 = 0LL;
  v40 = 0;
  v38 = 0;
  if ( (int)CallerIdentity::GetProcessTypeFromWindow(a4, &v43, v17) >= 0 )
    v16 = v43.unused != 1;
  v36 = v16;
  v18 = (const struct _TlgProvider_t *)*((_QWORD *)v51[6] + 5);
  if ( *(_DWORD *)v18 > 5u && TlgKeywordOn(v18, 0x200000000000uLL) )
  {
    v54 = 1LL;
    v53 = &v36;
    TlgWrite(v19, &unk_18062757D, (LPCGUID)(v20 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
  v21 = CProjectionManager::_CalculateGlomFlags(
          (CProjectionManager *)v11,
          a3,
          &v41,
          (enum CProjectionManager::GlomFlags *)&v40);
  if ( v21 < 0 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(
      L"Projection validation - target window 0x%p not found; returning failure",
      &v45);
    v21 = -2147024809;
    goto LABEL_43;
  }
  if ( !v36 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v39);
    v21 = CProjectionManager::_CalculateGlomFlags(
            (CProjectionManager *)v11,
            (HWND)a4,
            &v39,
            (enum CProjectionManager::GlomFlags *)&v38);
    if ( v21 >= 0 )
    {
      v15 = v39;
      v14 = v38;
      goto LABEL_12;
    }
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(
      L"Projection validation - anchor window 0x%p not found; returning failure",
      &v42);
    v15 = v39;
    v21 = -2147024809;
    v14 = v38;
  }
  if ( v21 < 0 )
    goto LABEL_43;
LABEL_12:
  v22 = v40;
  if ( v36 )
  {
LABEL_32:
    v27 = v37;
    goto LABEL_33;
  }
  if ( (v40 & 4) == 0 && (v14 & 4) == 0 )
  {
    v23 = ProjectionManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v23) )
    {
      v24 = ProjectionManagerTelemetry::Instance();
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v24,
        L"Projection validation - neither target window nor anchor window is in foreground; returning failure");
    }
    goto LABEL_17;
  }
  if ( (v14 & 1) == 0 )
  {
    v25 = &v42;
    v26 = L"Projection validation - anchor window 0x%p not presented in glom; returning failure";
LABEL_21:
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(v26, v25);
LABEL_17:
    v21 = -2147024809;
    goto LABEL_43;
  }
  v27 = v37;
  if ( !v37 )
  {
    if ( CProjectingAppList::IsProjectedView((RTL_SRWLOCK *)(v11 + 168), v15) )
    {
      v28 = ProjectionManagerTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v28) )
      {
        v29 = ProjectionManagerTelemetry::Instance();
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v29,
          L"Projection validation - anchor window is a previously projected window; returning failure.");
      }
      goto LABEL_17;
    }
    if ( (*(int (__fastcall **)(_QWORD, struct IImmersiveApplication *, CallerIdentity **))(**(_QWORD **)(v11 + 248)
                                                                                          + 40LL))(
           *(_QWORD *)(v11 + 248),
           v15,
           &v42) >= 0
      && v42 == (CallerIdentity *)v47 )
    {
      v30 = ProjectionManagerTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v30) )
      {
        v31 = ProjectionManagerTelemetry::Instance();
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v31,
          L"Projection validation - target window is the app main window; returning failure.");
      }
      v21 = -2147024809;
    }
    v11 = v44;
    goto LABEL_32;
  }
LABEL_33:
  if ( v21 < 0 )
    goto LABEL_43;
  v32 = v41;
  if ( v27 )
  {
    if ( (v22 & 1) == 0 )
    {
      v25 = &v45;
      v26 = L"Projection validation - target window 0x%p not presented in glom; returning failure";
      goto LABEL_21;
    }
    if ( !CProjectingAppList::IsProjectedView((RTL_SRWLOCK *)(v11 + 168), v41) )
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"Projection validation - target window is not"
                                                                             " a projected window; returning failure");
      v21 = -2147024809;
    }
  }
  if ( v21 >= 0 )
  {
    v33 = ProjectionManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v33) )
    {
      v34 = ProjectionManagerTelemetry::Instance();
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v34,
        L"CProjectionManager::_ValidateWindowsForProjectionTask - validation passed: target flags = 0x%x, anchor flags = 0x%x",
        v22,
        v14);
    }
    v41 = 0LL;
    v39 = 0LL;
    *v49 = v32;
    *v50 = v15;
    *v48 = v22;
    *v46 = v14;
  }
LABEL_43:
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v51, v21);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v39);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
  v51[0] = (volatile signed __int32 *)&ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v51);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v51);
  return (unsigned int)v21;
}
