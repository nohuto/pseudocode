/*
 * XREFs of ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x180034908
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x180035484 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 * Callees:
 *     ?ContainsPositioner@PositionerPriority@@UEAAHW4SHELL_POSITIONER_TYPE@@@Z @ 0x180034110 (-ContainsPositioner@PositionerPriority@@UEAAHW4SHELL_POSITIONER_TYPE@@@Z.c)
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x180034AC4 (-PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180066D00 (-ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18007B670 (-GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEA.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerManager::UpdatePositionerPriorityForActivation(
        ShellPositionerManager *this,
        struct IShellPositionerPriority *a2,
        struct IApplicationView *a3,
        IUnknown *a4,
        struct IUnknown *a5)
{
  HRESULT Service; // eax
  unsigned __int32 v9; // edi
  unsigned int i; // edi
  __int64 (__fastcall *v11)(__int64, int); // rbx
  int v12; // eax
  __int64 (__fastcall *v13)(void *, _QWORD, GUID *, FullScreenPositioner **); // rbx
  int Positioner; // eax
  int (*v15)(FullScreenPositioner *__hidden, struct IApplicationView *, struct IUnknown *); // rsi
  int ShouldHandleActivation; // eax
  FullScreenPositioner *v17; // rsi
  void *v18; // rsi
  FullScreenPositioner *v20; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  ppvOut[1] = (void *)-2LL;
  ppvOut[0] = 0LL;
  Service = IUnknown_QueryService(
              a4,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              ppvOut);
  v9 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x32D,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)Service,
      (int)v20);
  }
  else
  {
    for ( i = 0; i < 3; ++i )
    {
      v11 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)a2 + 32LL);
      if ( v11 == PositionerPriority::ContainsPositioner )
        v12 = PositionerPriority::ContainsPositioner((__int64)a2, i);
      else
        v12 = v11((__int64)a2, i);
      if ( !v12 )
      {
        v20 = 0LL;
        v13 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, FullScreenPositioner **))(*(_QWORD *)ppvOut[0] + 24LL);
        if ( (char *)v13 == (char *)PerMonitorShellPositionerManager::GetPositioner )
          Positioner = PerMonitorShellPositionerManager::GetPositioner(
                         ppvOut[0],
                         i,
                         &GUID_32f80843_534b_4744_9545_be51824a3251,
                         &v20);
        else
          Positioner = v13(ppvOut[0], i, &GUID_32f80843_534b_4744_9545_be51824a3251, &v20);
        if ( Positioner >= 0 )
        {
          v15 = *(int (**)(FullScreenPositioner *__hidden, struct IApplicationView *, struct IUnknown *))(*(_QWORD *)v20 + 24LL);
          if ( (char *)v15 == (char *)TabletModePositioner::ShouldHandleActivation )
          {
            if ( *((_DWORD *)v20 + 20) != 1 || (LOBYTE(ShouldHandleActivation) = 1, *((_DWORD *)v20 + 21) != 1) )
              LOBYTE(ShouldHandleActivation) = 0;
            ShouldHandleActivation = (unsigned __int8)ShouldHandleActivation;
          }
          else if ( v15 == FullScreenPositioner::ShouldHandleActivation )
          {
            ShouldHandleActivation = FullScreenPositioner::ShouldHandleActivation(v20, a3, a5);
          }
          else
          {
            ShouldHandleActivation = ((__int64 (__fastcall *)(FullScreenPositioner *, struct IApplicationView *, struct IUnknown *))v15)(
                                       v20,
                                       a3,
                                       a5);
          }
          if ( ShouldHandleActivation )
            (*(void (__fastcall **)(struct IShellPositionerPriority *, _QWORD))(*(_QWORD *)a2 + 40LL))(a2, i);
        }
        v17 = v20;
        if ( v20 )
        {
          v20 = 0LL;
          (*(void (__fastcall **)(FullScreenPositioner *))(*(_QWORD *)v17 + 16LL))(v17);
        }
      }
    }
    ShellPositionerManager::PersistPositionerPriority(this, a3);
    v9 = 0;
  }
  v18 = ppvOut[0];
  if ( ppvOut[0] )
  {
    ppvOut[0] = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return v9;
}
