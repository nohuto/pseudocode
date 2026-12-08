/*
 * XREFs of ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     ?StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_677d3530ae33a13a96cd12e1a78ad683_::__lambda_677d3530ae33a13a96cd12e1a78ad683_
 *     _lambda_677d3530ae33a13a96cd12e1a78ad683_::_lambda_677d3530ae33a13a96cd12e1a78ad683__0
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_677d3530ae33a13a96cd12e1a78ad683__&__1_long___lambda_677d3530ae33a13a96cd12e1a78ad683__&_
 */

__int64 __fastcall CProjectionManager::DoAsyncProjectionTask(
        __int64 a1,
        unsigned int a2,
        RTL_SRWLOCK *a3,
        HWND a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        struct IUnknown *a7)
{
  __int64 v11; // rcx
  __int64 *v12; // rax
  int v13; // esi
  int v14; // eax
  __int64 *v15; // rax
  volatile int *v16; // rdx
  HWND v17; // rdi
  RTL_SRWLOCK *v18; // rcx
  IUnknown **v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 *v22; // rax
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v25; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v26; // [rsp+50h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v27; // [rsp+58h] [rbp-A8h] BYREF
  HWND v28; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v29[3]; // [rsp+68h] [rbp-98h] BYREF
  char v30; // [rsp+80h] [rbp-80h]
  LPVOID v31[3]; // [rsp+88h] [rbp-78h] BYREF
  char v32; // [rsp+A0h] [rbp-60h]
  __int64 v33[12]; // [rsp+B0h] [rbp-50h] BYREF
  RTL_SRWLOCK v34[42]; // [rsp+110h] [rbp+10h] BYREF

  v26 = a2;
  v27 = a3;
  v28 = a4;
  if ( ProjectionManagerTelemetry::IsEnabled(a1) )
  {
    v12 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
            v11,
            (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)v12,
      L"CProjectionManager::DoAsyncProjectionTask - called with taskType: %d, hwndTarget: 0x%p, hwndAnchor: 0x%p, pszDispl"
       "ayInstanceId: %ls, pszAEPDeviceIdToDisconnect=%ls, pCallback: 0x%p",
      a2,
      a3,
      a4,
      a5,
      a6,
      a7);
  }
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v34,
    (__int64)"DoProjectionTaskActivity");
  v34[0].Ptr = &ProjectionManagerTelemetry::DoProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::DoProjectionTaskActivity::StartActivity(
    (ProjectionManagerTelemetry::DoProjectionTaskActivity *)v34,
    a2,
    (HWND)a3,
    a4,
    a5,
    a6);
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v25, (RTL_SRWLOCK *)(a1 + 40));
  v13 = 0;
  if ( *(_BYTE *)(a1 + 56) )
  {
    v13 = -2147024891;
  }
  else
  {
    if ( *(struct IUnknown **)(a1 + 48) != a7 )
    {
      ppvOut = a7;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&ppvOut);
      ppvOut = *(void **)(a1 + 48);
      *(_QWORD *)(a1 + 48) = a7;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    }
    *(_BYTE *)(a1 + 56) = 1;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v25);
  if ( v13 < 0 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::DoAsyncProjectionTask - th"
                                                                           "ere is a pending task; the current call will fail");
LABEL_30:
    if ( a7 )
    {
      CProjectionManager::_s_NotifyCallback(a7, v13);
    }
    goto LABEL_32;
  }
  v25 = (RTL_SRWLOCK *)(a1 - 136);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
  v14 = 0;
  memset(v31, 0, sizeof(v31));
  v32 = 0;
  if ( a5 )
  {
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v31,
            (__int64)a5,
            (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    v14 = 0;
  }
  else
  {
    v13 = 0;
  }
  if ( v13 >= 0 )
  {
    memset(v29, 0, sizeof(v29));
    v30 = 0;
    if ( a6 )
    {
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v29,
              (__int64)a6,
              (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    }
    v13 = v14;
    if ( v14 >= 0 )
    {
      lambda_677d3530ae33a13a96cd12e1a78ad683_::_lambda_677d3530ae33a13a96cd12e1a78ad683__0(
        (__int64)v33,
        &v25,
        &v26,
        &v27,
        &v28,
        (__int64 *)v31,
        (__int64 *)v29);
      v15 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IAsyncCallback::___long__::DelegateInvokeHelper_IAsyncCallback__lambda_677d3530ae33a13a96cd12e1a78ad683_____1_long___lambda_677d3530ae33a13a96cd12e1a78ad683____(
              (__int64 *)&v25,
              (__int64)v33);
      v17 = (HWND)*v15;
      *v15 = 0LL;
      v18 = v25;
      v28 = v17;
      if ( v25 )
      {
        v25 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
          (__int64)v18,
          v16);
      }
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      v19 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)(a1 - 104), &v27);
      v13 = IUnknown_QueryService(
              *v19,
              &IID_IImmersiveApplicationManager,
              &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
              &ppvOut);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v27);
      if ( v13 < 0
        || (v13 = (*(__int64 (__fastcall **)(void *, HWND))(*(_QWORD *)ppvOut + 128LL))(ppvOut, v17), v13 < 0) )
      {
        if ( ProjectionManagerTelemetry::IsEnabled(v20) )
        {
          v22 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v21,
                  (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            (ProjectionManagerTelemetry *)v22,
            L"CProjectionManager::DoAsyncProjectionTask - Failed to add delayed operation: 0x%x",
            (unsigned int)v13);
        }
        CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v27, (RTL_SRWLOCK *)(a1 + 40));
        *(_BYTE *)(a1 + 56) = 0;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 48));
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v27);
        v13 = -2147418113;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
      lambda_677d3530ae33a13a96cd12e1a78ad683_::__lambda_677d3530ae33a13a96cd12e1a78ad683_(v33);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
  if ( a1 != 136 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 136) + 16LL))(a1 - 136);
  }
  if ( v13 < 0 )
  {
    goto LABEL_30;
  }
LABEL_32:
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v34, v13);
  ProjectionManagerTelemetry::DoProjectionTaskActivity::~DoProjectionTaskActivity((volatile signed __int32 **)v34);
  return (unsigned int)v13;
}
