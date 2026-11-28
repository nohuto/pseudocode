/*
 * XREFs of ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x1800C89B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180027278 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x180028B0C (-_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180087AAC (-_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatc.c)
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x1800930F8 (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180097140 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 *     ?StartActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXK@Z @ 0x180097490 (-StartActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXK@Z.c)
 *     ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z @ 0x18009754C (-Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18009BB10 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x1800A2B5C (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ??0AC_CLOSE_INFO@@QEAA@PEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@W4AppCrusherCloseResult@@_N@Z @ 0x1800B0500 (--0AC_CLOSE_INFO@@QEAA@PEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APP.c)
 *     ??0?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800F3394 (--0-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAA@XZ @ 0x1800F6134 (--1ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_e4543e3213c1c5d91e9539fb0f7b4b82___ @ 0x18013E4E0 (ShellPositionerHelpers--PerformCallbackOnView__lambda_e4543e3213c1c5d91e9539fb0f7b4b82___.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801413F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash@@@details@w.c)
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z @ 0x180142324 (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppCrusher::CloseAppWithTelemetryCookie(
        IUnknown **a1,
        struct IUnknown *a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6)
{
  struct IUnknown *v8; // r12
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
  _QWORD v31[42]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v8 = a2;
  v10 = 1;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash>::GetImpl'::`2'::impl,
    a2);
  v11 = 0;
  if ( !v8 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16B,
      (int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v29 = (unsigned __int64)(a1 + 15) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64);
  v30 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v29);
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v31);
  v31[0] = &AppCloseTelemetry::ShellAppCrusherCloseApp::`vftable';
  AppCloseTelemetry::ShellAppCrusherCloseApp::StartActivity((AppCloseTelemetry::ShellAppCrusherCloseApp *)v31, a6);
  v22 = 0;
  v20[0] = 0;
  CAppCrusher::_PreAppClosing(a1, v8, v13, &v22, v20);
  AC_CLOSE_INFO::AC_CLOSE_INFO((__int64)&v26, (__int64)v8, a3, a4, a5, v22, v20[0]);
  v14 = CAppCrusher::_HandleConfirmAppClose((struct IUnknown *)a1, (struct IImmersiveApplication *)v8, a5, a6);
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
    goto LABEL_24;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  if ( (int)ApplicationViewHelpers::GetViewForApplication(a1[4], v8, (struct IImmersiveApplication *)&v23, v16) >= 0 )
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
    ShellPositionerHelpers::PerformCallbackOnView__lambda_e4543e3213c1c5d91e9539fb0f7b4b82___(v18);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  }
  if ( (unsigned int)(v22 - 1) <= 1 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(a1[4], &stru_180430218, &GUID_775b7e14_1c27_4d58_93ed_c37ef70caba8, &ppvOut) < 0 )
      goto LABEL_21;
    v21 = 0;
    v19 = (a5 & 0x20 | 0xCu) >> 2;
    if ( (*(unsigned int (__fastcall **)(void *, struct IUnknown *, _QWORD, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           v8,
           v19,
           &v21) == -2147483638 )
    {
      if ( (v21 & 0x20F4E) != 0 )
      {
        v15 = CAppCrusher::_ShowPopup(a1, v21, &v26);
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
          goto LABEL_23;
        goto LABEL_22;
      }
      (*(void (__fastcall **)(void *, struct IUnknown *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
        ppvOut,
        v8,
        v19 & 0xFFFFFFFE,
        0LL);
    }
    CAppCrusher::_PerformPostTerminationTasks(
      a1,
      (int (__fastcall ***)(struct IImmersiveApplication *, GUID *, __int64 *))v8,
      0LL);
    goto LABEL_21;
  }
LABEL_22:
  v15 = CAppCrusher::_ProcessAppClosing((CAppCrusher *)a1, (struct AC_CLOSE_INFO *)&v26);
LABEL_23:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  if ( v15 != -2147483638 )
    goto LABEL_24;
LABEL_25:
  AppCloseTelemetry::ShellAppCrusherCloseApp::Stop((AppCloseTelemetry::ShellAppCrusherCloseApp *)v31, v11, v10);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  AppCloseTelemetry::ShellAppCrusherCloseApp::~ShellAppCrusherCloseApp((AppCloseTelemetry::ShellAppCrusherCloseApp *)v31);
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v29);
  return (unsigned int)v15;
}
