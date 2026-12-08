/*
 * XREFs of ?ControlLost@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1TMPControlLost@TabletModeTraceLogging@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z
 *     ?StartActivity@TMPControlLost@TabletModeTraceLogging@@QEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z
 *     ?TabletModePositionerHandoffContext_CreateInstance@@YAJPEAUIAppLayout@@_NAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
void __fastcall TabletModePositioner::ControlLost(__int64 a1, __int64 a2, int a3, void **a4)
{
  __int64 *v8; // r15
  IUnknown *v9; // r14
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, GUID *, __int64 *); // rbx
  int v12; // eax
  __int64 (__fastcall *v13)(__int64, _QWORD, GUID *, __int64 *); // rbx
  __int64 *v14; // rax
  int v15; // eax
  const struct _GUID *v16; // r8
  int Instance; // eax
  HRESULT v18; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  __int64 (__fastcall *v21)(__int64, _QWORD, GUID *, __int64 *); // rbx
  __int64 *v22; // rax
  int v23; // eax
  wil::details::in1diag3 *v24; // rcx
  __int64 v25; // rdx
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v28[42]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  *a4 = 0LL;
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v28,
    (__int64)"TMPControlLost");
  v28[0] = (volatile signed __int32 *)&TabletModeTraceLogging::TMPControlLost::`vftable';
  TabletModeTraceLogging::TMPControlLost::StartActivity((__int64)v28, a2, a3);
  v8 = (__int64 *)(a1 + 136);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 136));
  if ( a3 != 4 )
  {
    if ( ((a3 - 5) & 0xFFFFFFFD) != 0 )
    {
      LODWORD(v27) = 0;
      (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 224) + 24LL))(*(_QWORD *)(a1 + 224), &v27);
      if ( (_DWORD)v27 == *(_DWORD *)(a1 + 108) )
      {
        goto LABEL_30;
      }
      if ( (int)DwmpBeginTransitionRequest(91LL) >= 0 )
      {
        DwmpEndTransitionRequest(91LL);
      }
      Instance = TabletModePositionerHandoffContext_CreateInstance(
                   *(struct IAppLayout **)(a1 + 120),
                   *(_BYTE *)(a1 + 112),
                   v16,
                   a4);
      if ( Instance < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          985LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)Instance);
      }
      TabletModePositioner::SetTabletMode(a1 - 128, v27);
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v18 = IUnknown_QueryService(
              *(IUnknown **)(a1 - 112),
              (const GUID *const)&SID_VirtualDesktopTabletModePolicyService,
              &GUID_56b32065_0bb3_42e2_975d_a559de1316e8,
              &ppvOut);
      v19 = retaddr;
      if ( v18 >= 0 )
      {
        v18 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, *(_QWORD *)(a1 + 120));
        v19 = retaddr;
        if ( v18 >= 0 )
        {
LABEL_22:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          goto LABEL_30;
        }
        v20 = 992LL;
      }
      else
      {
        v20 = 990LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v19,
        v20,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v18);
      goto LABEL_22;
    }
    ppvOut = 0LL;
    v21 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL);
    v22 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&ppvOut);
    v23 = v21(a2, 0LL, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v22);
    v24 = retaddr;
    if ( v23 >= 0 )
    {
      if ( !(*(unsigned int (__fastcall **)(_QWORD, void *))(**(_QWORD **)(a1 + 120) + 184LL))(
              *(_QWORD *)(a1 + 120),
              ppvOut) )
      {
        goto LABEL_29;
      }
      v23 = TabletModePositioner::EvictAppHelper((IUnknown *)(a1 - 128), (__int64)ppvOut, 8u);
      v24 = retaddr;
      if ( v23 >= 0 )
      {
        goto LABEL_29;
      }
      v25 = 963LL;
    }
    else
    {
      v25 = 961LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v24,
      v25,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v23);
LABEL_29:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_30;
  }
  v27 = 0LL;
  v9 = (IUnknown *)(a1 - 128);
  v10 = *(_QWORD *)(a1 - 128 + 248);
  v11 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v10 + 192LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  v12 = v11(v10, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, &v27);
  if ( v12 >= 0 )
  {
    TabletModePositioner::SwitchToEmptyLayoutHelper(v9);
    if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 80LL))(v27, 5LL) > 1 )
    {
      ppvOut = 0LL;
      v13 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL);
      v14 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&ppvOut);
      v15 = v13(a2, 0LL, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v14);
      if ( v15 >= 0 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, void *))(*(_QWORD *)v27 + 184LL))(v27, ppvOut) )
        {
          Microsoft::WRL::ComPtr<IApplicationView>::operator=(v8, &v27);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          947LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v15);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      935LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
LABEL_30:
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v28);
  TabletModeTraceLogging::TMPControlLost::~TMPControlLost(v28);
}
