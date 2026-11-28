/*
 * XREFs of ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x180035484
 * Callers:
 *     ?ActivationRequested@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800353C0 (-ActivationRequested@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?InitializePosition@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800357B0 (-InitializePosition@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180033350 (-InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800334A0 (-ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?Clone@PositionerPriority@@UEAAJPEAPEAUIShellPositionerPriority@@@Z @ 0x180033EC0 (-Clone@PositionerPriority@@UEAAJPEAPEAUIShellPositionerPriority@@@Z.c)
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x1800341B0 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x180034908 (-UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x180034CA0 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?PositionViewForActivation_@ShellPositionerTelemetry@@QEBAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x180065F00 (-PositionViewForActivation_@ShellPositionerTelemetry@@QEBAXPEAUIApplicationView@@W4SHELL_POSITIO.c)
 *     ?Instance@ShellPositionerTelemetry@@KAPEAV1@XZ @ 0x180066148 (-Instance@ShellPositionerTelemetry@@KAPEAV1@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18007B670 (-GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEA.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@W4SHELL_POSITIONER_TYPE@@2PEAPEAUIUnknown@@@Z @ 0x1804939B0 (-SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMo.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ShellPositionerManager::HandleActivationRequest(
        ShellPositionerManager *a1,
        int a2,
        struct IApplicationView *a3,
        IUnknown *a4,
        struct IUnknown *a5)
{
  IUnknown *v5; // r12
  int PositionerPriorityForView; // eax
  int v9; // edi
  PositionerPriority *v10; // r14
  __int64 (__fastcall *v11)(__int64); // rbx
  unsigned int CurrentPositioner; // eax
  __int64 (__fastcall *v13)(PositionerPriority *, struct IShellPositionerPriority **); // rbx
  int v14; // eax
  int updated; // eax
  __int64 (__fastcall *v16)(__int64); // rdi
  unsigned int v17; // eax
  unsigned int v18; // r15d
  HRESULT v19; // eax
  __int64 (__fastcall *v20)(void *, _QWORD, GUID *, CDesktopPositioner **); // rdi
  int Positioner; // eax
  void *v22; // r12
  int v23; // eax
  __int64 (__fastcall *v24)(CDesktopPositioner *, struct IApplicationView *, struct IUnknown *); // rdi
  int v25; // eax
  CDesktopPositioner *v26; // rsi
  struct IShellPositionerPriority *v27; // rsi
  wil::TraceLoggingProvider *v29; // rax
  __int64 v30; // rcx
  __int64 (__fastcall *v31)(CDesktopPositioner *, struct IApplicationView *, struct IUnknown *); // rdi
  int v32; // eax
  unsigned __int64 v33; // r9
  __int64 v34; // rdx
  unsigned __int64 v35; // r9
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // rdx
  int v39; // [rsp+20h] [rbp-40h]
  unsigned int v40; // [rsp+30h] [rbp-30h]
  CDesktopPositioner *v41; // [rsp+38h] [rbp-28h] BYREF
  struct IShellPositionerPriority *v42; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF
  PositionerPriority *v44[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v44[1] = (PositionerPriority *)-2LL;
  v5 = a4;
  v44[0] = 0LL;
  PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(a1, a3, v44);
  v9 = PositionerPriorityForView;
  v10 = v44[0];
  if ( PositionerPriorityForView < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x218,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)PositionerPriorityForView,
      v39);
    goto LABEL_30;
  }
  v11 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v44[0] + 24LL);
  if ( v11 == PositionerPriority::GetCurrentPositioner )
    CurrentPositioner = PositionerPriority::GetCurrentPositioner((__int64)v44[0]);
  else
    CurrentPositioner = v11((__int64)v44[0]);
  v40 = CurrentPositioner;
  v42 = 0LL;
  v13 = *(__int64 (__fastcall **)(PositionerPriority *, struct IShellPositionerPriority **))(*(_QWORD *)v10 + 64LL);
  if ( v13 == PositionerPriority::Clone )
    v14 = PositionerPriority::Clone(v10, &v42);
  else
    v14 = v13(v10, &v42);
  v9 = v14;
  if ( v14 < 0 )
  {
    v33 = (unsigned int)v14;
    v34 = 542LL;
  }
  else
  {
    updated = ShellPositionerManager::UpdatePositionerPriorityForActivation(a1, v42, a3, v5, a5);
    v9 = updated;
    if ( updated >= 0 )
    {
      v16 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v42 + 24LL);
      if ( v16 == PositionerPriority::GetCurrentPositioner )
        v17 = PositionerPriority::GetCurrentPositioner((__int64)v42);
      else
        v17 = v16((__int64)v42);
      v18 = v17;
      v41 = 0LL;
      ppvOut = 0LL;
      v19 = IUnknown_QueryService(
              v5,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              &ppvOut);
      v9 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x378,
          (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          (const char *)(unsigned int)v19,
          v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
      }
      else
      {
        v20 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, CDesktopPositioner **))(*(_QWORD *)ppvOut + 24LL);
        if ( (char *)v20 == (char *)PerMonitorShellPositionerManager::GetPositioner )
          Positioner = PerMonitorShellPositionerManager::GetPositioner(
                         ppvOut,
                         v18,
                         &GUID_32f80843_534b_4744_9545_be51824a3251,
                         &v41);
        else
          Positioner = v20(ppvOut, v18, &GUID_32f80843_534b_4744_9545_be51824a3251, &v41);
        v9 = Positioner;
        if ( Positioner < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x379,
            (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
            (const char *)(unsigned int)Positioner,
            v39);
        v22 = ppvOut;
        if ( ppvOut )
        {
          ppvOut = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
        }
        v5 = a4;
      }
      if ( v9 < 0 )
      {
        v38 = 550LL;
      }
      else if ( (*(unsigned int (__fastcall **)(CDesktopPositioner *, struct IApplicationView *, struct IUnknown *))(*(_QWORD *)v41 + 32LL))(
                  v41,
                  a3,
                  a5) )
      {
        v9 = -2147467260;
        v38 = 553LL;
      }
      else
      {
        v23 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IShellPositionerPriority *))(*(_QWORD *)a3 + 248LL))(
                a3,
                v42);
        v9 = v23;
        if ( v23 < 0 )
        {
          v35 = (unsigned int)v23;
          v38 = 556LL;
LABEL_59:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v38,
            (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
            (const char *)v35,
            v39);
LABEL_26:
          v26 = v41;
          if ( v41 )
          {
            v41 = 0LL;
            (*(void (__fastcall **)(CDesktopPositioner *))(*(_QWORD *)v26 + 16LL))(v26);
          }
          goto LABEL_28;
        }
        if ( a2 )
        {
          if ( v18 != v40 )
          {
            ppvOut = 0LL;
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppvOut);
            v39 = v18;
            v37 = ShellPositionerManager::SendControlLostToPositioner(v36, a3, v5, v40);
            v9 = v37;
            if ( v37 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x234,
                (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
                (const char *)(unsigned int)v37,
                v18);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppvOut);
              goto LABEL_26;
            }
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppvOut);
          }
          v29 = ShellPositionerTelemetry::Instance();
          if ( wil::TraceLoggingProvider::IsEnabled_(v29) )
          {
            ShellPositionerTelemetry::Instance();
            ShellPositionerTelemetry::PositionViewForActivation_(v30, a3, v18);
          }
          v31 = *(__int64 (__fastcall **)(CDesktopPositioner *, struct IApplicationView *, struct IUnknown *))(*(_QWORD *)v41 + 48LL);
          if ( v31 == CDesktopPositioner::ControlGainedForActivation )
            v32 = CDesktopPositioner::ControlGainedForActivation(v41, a3, a5);
          else
            v32 = v31(v41, a3, a5);
          v9 = v32;
          if ( v32 >= 0 )
            goto LABEL_25;
          v38 = 576LL;
        }
        else
        {
          v24 = *(__int64 (__fastcall **)(CDesktopPositioner *, struct IApplicationView *, struct IUnknown *))(*(_QWORD *)v41 + 40LL);
          if ( v24 == CDesktopPositioner::InitializePosition )
            v25 = CDesktopPositioner::InitializePosition(v41, a3, a5);
          else
            v25 = v24(v41, a3, a5);
          v9 = v25;
          if ( v25 >= 0 )
          {
LABEL_25:
            v9 = 0;
            goto LABEL_26;
          }
          v38 = 570LL;
        }
      }
      v35 = (unsigned int)v9;
      goto LABEL_59;
    }
    v33 = (unsigned int)updated;
    v34 = 545LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v34,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    (const char *)v33,
    v39);
LABEL_28:
  v27 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v27 + 16LL))(v27);
  }
LABEL_30:
  if ( v10 )
  {
    v44[0] = 0LL;
    (*(void (__fastcall **)(PositionerPriority *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v9;
}
