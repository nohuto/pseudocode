/*
 * XREFs of ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x180008D90
 * Callers:
 *     ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x1800448B0 (-DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z.c)
 * Callees:
 *     ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180008390 (-InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?_SetLauncherPushScrollingEnabled@CEdgeUiInput@@AEAAX_N@Z @ 0x180008840 (-_SetLauncherPushScrollingEnabled@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x1800088E4 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x180008BC4 (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIImmersiveSystemModeNotification@@U?$InterfaceList@UIImmersiveLayoutChanges@@U?$InterfaceList@UIFullScreenPositionerNotification@@U?$InterfaceList@UIRudeWindowManagerEvents@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A760 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$InterfaceL.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeUiInput::DismissedUI(__int64 a1, char a2)
{
  __int64 v4; // rsi
  bool IsPointInWindow; // al
  bool v6; // r12
  int v7; // r14d
  bool v8; // cl
  __int64 (__fastcall *v9)(_QWORD, GUID *, CEdgeUiManager **); // rbp
  int v10; // eax
  __int64 (__fastcall *v11)(CEdgeUiManager *, struct IEdgeUiInput *); // r15
  __int64 v12; // rdx
  __int64 v13; // rsi
  CEdgeUiManager *v15; // [rsp+50h] [rbp+8h] BYREF
  tagPOINT Point; // [rsp+60h] [rbp+18h] BYREF

  GetPhysicalCursorPos(&Point);
  if ( *(_QWORD *)(a1 + 128) )
  {
    v4 = a1 - 16;
    IsPointInWindow = CEdgeUiInput::_IsPointInWindow((CEdgeUiInput *)(a1 - 16), Point);
    v6 = IsPointInWindow;
    v7 = a2 & 1;
    v8 = !v7 && IsPointInWindow;
    *(_BYTE *)(a1 + 118) = v8;
    if ( !v8 )
    {
      v15 = 0LL;
      v9 = ***(__int64 (__fastcall ****)(_QWORD, GUID *, CEdgeUiManager **))(a1 - 8);
      if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        v10 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                *(_QWORD *)(a1 - 8),
                &GUID_a93e8edb_6280_4f7f_860d_d19e59e5ef8b,
                &v15);
      else
        v10 = v9(*(_QWORD *)(a1 - 8), &GUID_a93e8edb_6280_4f7f_860d_d19e59e5ef8b, &v15);
      if ( v10 >= 0 )
      {
        v11 = *(__int64 (__fastcall **)(CEdgeUiManager *, struct IEdgeUiInput *))(*(_QWORD *)v15 + 80LL);
        if ( v11 == CEdgeUiManager::InputObserveEnd )
          CEdgeUiManager::InputObserveEnd(v15, (struct IEdgeUiInput *)(a1 & -(__int64)(a1 != 16)));
        else
          v11(v15, (struct IEdgeUiInput *)(a1 & -(__int64)(a1 != 16)));
        CEdgeUiInput::_RegisterRawInput((CEdgeUiInput *)(a1 - 16), 0);
        if ( *(_QWORD *)(v4 + 144) )
        {
          KillTimer(*(HWND *)(v4 + 120), 1uLL);
          *(_QWORD *)(v4 + 144) = 0LL;
        }
        LOBYTE(v12) = 1;
        CEdgeUiInput::_SetLauncherPushScrollingEnabled((IUnknown **)(a1 - 16), v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    if ( !v7 || !v6 )
    {
      v13 = *(_QWORD *)(a1 + 72);
      if ( v13 )
      {
        *(_QWORD *)(a1 + 72) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
  }
  else if ( !*(_BYTE *)(a1 + 115) && WindowFromPhysicalPoint(Point) == *(HWND *)(a1 + 104) )
  {
    *(_BYTE *)(a1 + 115) = 1;
  }
  return 0LL;
}
