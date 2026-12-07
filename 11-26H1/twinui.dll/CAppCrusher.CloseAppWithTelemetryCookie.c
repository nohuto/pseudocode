/*
 * XREFs of ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0AC_CLOSE_INFO@@QEAA@PEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@W4AppCrusherCloseResult@@_N@Z
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ??1ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAA@XZ
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z
 *     ?_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXK@Z
 *     ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_e4543e3213c1c5d91e9539fb0f7b4b82___
 */

__int64 __fastcall CAppCrusher::CloseAppWithTelemetryCookie(
        IUnknown **a1,
        struct IUnknown *a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        unsigned int a6)
{
  int v7; // r13d
  char v10; // r15
  int v11; // ebx
  unsigned int v13; // r8d
  int v14; // eax
  int v15; // edi
  struct IApplicationView **v16; // r9
  char v17; // r13
  IUnknown *v18; // rcx
  unsigned int v19; // esi
  char v20[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v21; // [rsp+44h] [rbp-BCh] BYREF
  int v22; // [rsp+48h] [rbp-B8h] BYREF
  void *v23; // [rsp+50h] [rbp-B0h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-A8h] BYREF
  char v25; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  __m128i si128; // [rsp+70h] [rbp-90h]
  char v28; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+88h] [rbp-78h] BYREF
  int v30; // [rsp+90h] [rbp-70h]
  volatile signed __int32 *v31[42]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v7 = a3;
  v10 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash>::GetImpl'::`2'::impl,
    1u,
    a3);
  v11 = 0;
  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      363LL,
      (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v29 = (unsigned __int64)(a1 + 15) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64);
  v30 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v29);
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v31,
    (__int64)"ShellAppCrusherCloseApp");
  v31[0] = (volatile signed __int32 *)&AppCloseTelemetry::ShellAppCrusherCloseApp::`vftable';
  AppCloseTelemetry::ShellAppCrusherCloseApp::StartActivity((AppCloseTelemetry::ShellAppCrusherCloseApp *)v31, a6);
  v22 = 0;
  v20[0] = 0;
  CAppCrusher::_PreAppClosing(a1, a2, v13, &v22, v20);
  AC_CLOSE_INFO::AC_CLOSE_INFO((__int64)&v26, (__int64)a2, v7, a4, a5, v22, v20[0]);
  v14 = CAppCrusher::_HandleConfirmAppClose((struct IUnknown *)a1, a2, a5, a6);
  v15 = v14;
  if ( v14 == -2147483638 )
  {
    v15 = 0;
LABEL_24:
    v10 = 0;
    v11 = v15;
    goto LABEL_25;
  }
  if ( v14 < 0 )
  {
    goto LABEL_24;
  }
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  if ( (int)ApplicationViewHelpers::GetViewForApplication(a1[4], a2, (struct IImmersiveApplication *)&v23, v16) >= 0 )
  {
    v21 = 0;
    if ( (a5 & 1) != 0
      || (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v23 + 88LL))(v23, &v21) < 0
      || (v17 = 1, !v21) )
    {
      v17 = 0;
    }
    ppvOut = v23;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&ppvOut);
    v18 = a1[4];
    v25 = v17;
    ShellPositionerHelpers::PerformCallbackOnView__lambda_e4543e3213c1c5d91e9539fb0f7b4b82___(
      v18,
      (__int64)v23,
      (__int64)&ppvOut);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  }
  if ( (unsigned int)(v22 - 1) <= 1 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(a1[4], &stru_180430218, &GUID_775b7e14_1c27_4d58_93ed_c37ef70caba8, &ppvOut) < 0 )
    {
      goto LABEL_21;
    }
    v21 = 0;
    v19 = (a5 & 0x20 | 0xC) >> 2;
    if ( (*(unsigned int (__fastcall **)(void *, struct IUnknown *, _QWORD, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           a2,
           v19,
           &v21) == -2147483638 )
    {
      if ( (v21 & 0x20F4E) != 0 )
      {
        v15 = CAppCrusher::_ShowPopup((__int64)a1, v21, (__int64)&v26);
        if ( v15 < 0 )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          v28 = 0;
        }
        else
        {
          v15 = -2147483638;
        }
LABEL_21:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        if ( v15 < 0 )
        {
          goto LABEL_23;
        }
        goto LABEL_22;
      }
      (*(void (__fastcall **)(void *, struct IUnknown *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
        ppvOut,
        a2,
        v19 & 0xFFFFFFFE,
        0LL);
    }
    CAppCrusher::_PerformPostTerminationTasks(
      a1,
      (int (__fastcall ***)(struct IImmersiveApplication *, GUID *, __int64 *))a2,
      0LL);
    goto LABEL_21;
  }
LABEL_22:
  v15 = CAppCrusher::_ProcessAppClosing((CAppCrusher *)a1, (struct AC_CLOSE_INFO *)&v26);
LABEL_23:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  if ( v15 != -2147483638 )
  {
    goto LABEL_24;
  }
LABEL_25:
  AppCloseTelemetry::ShellAppCrusherCloseApp::Stop((AppCloseTelemetry::ShellAppCrusherCloseApp *)v31, v11, v10);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  AppCloseTelemetry::ShellAppCrusherCloseApp::~ShellAppCrusherCloseApp(v31);
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v29);
  return (unsigned int)v15;
}
