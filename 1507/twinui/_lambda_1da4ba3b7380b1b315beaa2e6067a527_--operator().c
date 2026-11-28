/*
 * XREFs of _lambda_1da4ba3b7380b1b315beaa2e6067a527_::operator() @ 0x18007B488
 * Callers:
 *     ??$DoWorkForEachMonitor@V_lambda_1da4ba3b7380b1b315beaa2e6067a527_@@@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1V_lambda_1da4ba3b7380b1b315beaa2e6067a527_@@@Z @ 0x180034644 (--$DoWorkForEachMonitor@V_lambda_1da4ba3b7380b1b315beaa2e6067a527_@@@ShellPositionerManager@@AEA.c)
 * Callees:
 *     ?ControlLost@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z @ 0x180033290 (-ControlLost@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown.c)
 *     ?ControlGained@FullScreenPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180066C70 (-ControlGained@FullScreenPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknow.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18007B670 (-GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEA.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_1da4ba3b7380b1b315beaa2e6067a527_::operator()(
        __int64 a1,
        IUnknown *a2,
        IUnknown *a3,
        CEnumerableObjectCollection *a4)
{
  HRESULT Service; // eax
  unsigned __int32 v9; // ebx
  HRESULT v10; // eax
  void *v11; // rbx
  unsigned int v12; // r15d
  __int64 (__fastcall *v13)(void *, _QWORD, GUID *, __int64 *); // rsi
  int Positioner; // eax
  volatile int *v15; // rdx
  __int64 v16; // rbx
  unsigned int v17; // r15d
  __int64 (__fastcall *v18)(__int64, CEnumerableObjectCollection *, __int64, CEdgeUiInput **); // rsi
  void *v19; // rbx
  unsigned int v20; // r15d
  __int64 (__fastcall *v21)(void *, _QWORD, GUID *, __int64 *); // rsi
  int v22; // eax
  unsigned int v23; // esi
  __int64 (__fastcall *v24)(__int64, CEnumerableObjectCollection *); // rdi
  volatile int *v25; // rdx
  CEdgeUiInput *v27; // [rsp+20h] [rbp-30h] BYREF
  __int64 v28; // [rsp+28h] [rbp-28h] BYREF
  __int64 v29; // [rsp+30h] [rbp-20h] BYREF
  void *v30; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  ppvOut[1] = (void *)-2LL;
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppvOut);
  Service = IUnknown_QueryService(
              a2,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              ppvOut);
  v9 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x290,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)Service);
  }
  else
  {
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v10 = IUnknown_QueryService(
            a3,
            &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
            &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
            &v30);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x293,
        (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)v10);
    }
    else
    {
      v27 = 0LL;
      v29 = 0LL;
      v11 = ppvOut[0];
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
      v12 = *(_DWORD *)(a1 + 8);
      v13 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL);
      if ( (char *)v13 == (char *)PerMonitorShellPositionerManager::GetPositioner )
        Positioner = PerMonitorShellPositionerManager::GetPositioner(
                       v11,
                       v12,
                       &GUID_32f80843_534b_4744_9545_be51824a3251,
                       &v29);
      else
        Positioner = v13(v11, v12, &GUID_32f80843_534b_4744_9545_be51824a3251, &v29);
      if ( Positioner >= 0 )
      {
        v16 = v29;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v27, v15);
        v17 = *(_DWORD *)(a1 + 12);
        v18 = *(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection *, __int64, CEdgeUiInput **))(*(_QWORD *)v16 + 56LL);
        if ( (char *)v18 == (char *)CDesktopPositioner::ControlLost )
          CDesktopPositioner::ControlLost(v16, a4, v17, &v27);
        else
          v18(v16, a4, v17, &v27);
      }
      v28 = 0LL;
      v19 = v30;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v28);
      v20 = *(_DWORD *)(a1 + 12);
      v21 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v19 + 24LL);
      if ( (char *)v21 == (char *)PerMonitorShellPositionerManager::GetPositioner )
        v22 = PerMonitorShellPositionerManager::GetPositioner(
                v19,
                v20,
                &GUID_32f80843_534b_4744_9545_be51824a3251,
                &v28);
      else
        v22 = v21(v19, v20, &GUID_32f80843_534b_4744_9545_be51824a3251, &v28);
      if ( v22 >= 0 )
      {
        v23 = *(_DWORD *)(a1 + 8);
        v24 = *(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection *))(*(_QWORD *)v28 + 64LL);
        if ( v24 == FullScreenPositioner::ControlGained )
          FullScreenPositioner::ControlGained(v28, a4);
        else
          ((void (__fastcall *)(__int64, CEnumerableObjectCollection *, _QWORD, CEdgeUiInput *))v24)(v28, a4, v23, v27);
      }
      v9 = 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v28);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v27, v25);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppvOut);
  return v9;
}
