/*
 * XREFs of ?ConnectToMonitor@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@@Z @ 0x1800B4C5C
 * Callers:
 *     ?AdjustMonitorConnectedIfNeeded@ImmersiveMonitorHelper@@QEAAJXZ @ 0x18000ACF4 (-AdjustMonitorConnectedIfNeeded@ImmersiveMonitorHelper@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@ImmersiveMonitorHelper@@QEAAJPEAUIServiceProvider@@PEAUIXamlLauncherState@@@Z @ 0x1800B4D3C (-RuntimeClassInitialize@ImmersiveMonitorHelper@@QEAAJPEAUIServiceProvider@@PEAUIXamlLauncherStat.c)
 *     ?ConnectToMonitor@XamlLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x18036CD50 (-ConnectToMonitor@XamlLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     _lambda_559575db745a198069d4cd272cc6c6a3_::operator() @ 0x1803714E4 (_lambda_559575db745a198069d4cd272cc6c6a3_--operator().c)
 *     ?MoveStartToMonitorWithoutHiding@ImmersiveMonitorHelper@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803719C0 (-MoveStartToMonitorWithoutHiding@ImmersiveMonitorHelper@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?IsStartVisible@XamlLauncherState@@UEAA_NXZ @ 0x180068D80 (-IsStartVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     ?NotifyDismissalPolicy@XamlLauncherState@@UEAAXPEAUIStartDismissalPolicy@@@Z @ 0x1800B7000 (-NotifyDismissalPolicy@XamlLauncherState@@UEAAXPEAUIStartDismissalPolicy@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall ImmersiveMonitorHelper::ConnectToMonitor(ImmersiveMonitorHelper *this, struct IImmersiveMonitor *a2)
{
  bool v4; // bl
  char (__fastcall *v5)(XamlLauncherState *); // rbp
  char IsStartVisible; // al
  HRESULT v7; // eax
  XamlLauncherState *v8; // rdi
  void (__fastcall *v9)(XamlLauncherState *__hidden, struct IStartDismissalPolicy *); // rsi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  if ( !(unsigned int)SHIsSameObject(*((CMultitaskingViewElementBase **)this + 5), a2) )
  {
    Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((char *)this + 40, a2);
    v5 = *(char (__fastcall **)(XamlLauncherState *))(**((_QWORD **)this + 7) + 88LL);
    if ( v5 == XamlLauncherState::IsStartVisible )
      IsStartVisible = XamlLauncherState::IsStartVisible(*((XamlLauncherState **)this + 7));
    else
      IsStartVisible = v5(*((XamlLauncherState **)this + 7));
    v4 = IsStartVisible != 0;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  v7 = IUnknown_QueryService(
         (IUnknown *)a2,
         &GUID_3f48d9d3_200d_4446_bb9d_dae2a43781a2,
         &GUID_3f48d9d3_200d_4446_bb9d_dae2a43781a2,
         &ppvOut);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x12A,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp",
      (const char *)(unsigned int)v7);
  }
  else
  {
    v8 = (XamlLauncherState *)*((_QWORD *)this + 7);
    v9 = *(void (__fastcall **)(XamlLauncherState *__hidden, struct IStartDismissalPolicy *))(*(_QWORD *)v8 + 40LL);
    if ( v9 == XamlLauncherState::NotifyDismissalPolicy )
      XamlLauncherState::NotifyDismissalPolicy(v8, (struct IStartDismissalPolicy *)ppvOut);
    else
      v9(v8, (struct IStartDismissalPolicy *)ppvOut);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  return v4;
}
