/*
 * XREFs of ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N2@Z @ 0x180008EEC
 * Callers:
 *     ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180008CE0 (-SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18024C7B8 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180008190 (-InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180008440 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180008A24 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x18000A300 (-HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICAT.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000A3C8 (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIImmersiveSystemModeNotification@@U?$InterfaceList@UIImmersiveLayoutChanges@@U?$InterfaceList@UIFullScreenPositionerNotification@@U?$InterfaceList@UIRudeWindowManagerEvents@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A760 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$InterfaceL.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeUiInput::_MouseMoveToCornerOrEdge(
        __int64 a1,
        unsigned int a2,
        tagPOINT a3,
        char a4,
        unsigned __int8 a5)
{
  unsigned int v6; // r15d
  bool v7; // r12
  __int64 (__fastcall ***v8)(_QWORD, GUID *, CEdgeUiManager **); // rbx
  __int64 (__fastcall *v9)(_QWORD, GUID *, CEdgeUiManager **); // rdi
  int v10; // eax
  __int64 (__fastcall *v11)(CEdgeUiManager *, struct IEdgeUiInput *, struct IEdgeUiMouseInvocation **); // rdi
  int v12; // eax
  HWND v13; // rcx
  __int64 (__fastcall *v14)(struct IEdgeUiMouseInvocation *, _QWORD, tagPOINT, int *, _DWORD); // rdi
  int v15; // eax
  __int64 (__fastcall *v16)(CEdgeUiManager *, struct IEdgeUiInput *); // r13
  int v17; // eax
  bool v18; // zf
  CEdgeUiManager *v20; // [rsp+30h] [rbp-38h] BYREF
  struct IEdgeUiMouseInvocation *v21; // [rsp+38h] [rbp-30h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-28h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+48h] [rbp-20h] BYREF
  int v24; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v25; // [rsp+B8h] [rbp+50h]
  tagPOINT v26; // [rsp+C0h] [rbp+58h]
  char v27; // [rsp+C8h] [rbp+60h]

  v27 = a4;
  v26 = a3;
  v25 = a2;
  v6 = 0;
  v7 = 0;
  if ( !*(_BYTE *)(a1 + 131) )
  {
    v8 = *(__int64 (__fastcall ****)(_QWORD, GUID *, CEdgeUiManager **))(a1 + 8);
    v20 = 0LL;
    v9 = **v8;
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      v10 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
              v8,
              &GUID_a93e8edb_6280_4f7f_860d_d19e59e5ef8b,
              &v20);
    else
      v10 = v9(v8, &GUID_a93e8edb_6280_4f7f_860d_d19e59e5ef8b, &v20);
    v6 = v10;
    if ( v10 >= 0 )
    {
      v21 = 0LL;
      v11 = *(__int64 (__fastcall **)(CEdgeUiManager *, struct IEdgeUiInput *, struct IEdgeUiMouseInvocation **))(*(_QWORD *)v20 + 56LL);
      if ( v11 == CEdgeUiManager::MouseHitCornerOrEdge )
        v12 = CEdgeUiManager::MouseHitCornerOrEdge(v20, (struct IEdgeUiInput *)(a1 + 16), &v21);
      else
        v12 = v11(v20, (struct IEdgeUiInput *)(a1 + 16), &v21);
      v6 = v12;
      if ( v12 >= 0
        && (v13 = *(HWND *)(a1 + 120), Point = v26, ClientToScreen(v13, &Point), v24 = 0, v27)
        && ((v14 = *(__int64 (__fastcall **)(struct IEdgeUiMouseInvocation *, _QWORD, tagPOINT, int *, _DWORD))(*(_QWORD *)v21 + 24LL),
             (char *)v14 != (char *)CEdgeInvoker::HitCornerOrEdge)
          ? (v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))v14)(v21, v25, Point, &v24, a5))
          : (v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))CEdgeInvoker::HitCornerOrEdge)(
                     v21,
                     v25,
                     Point,
                     &v24,
                     a5)),
            v6 = v15,
            v15 >= 0) )
      {
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::operator=(
          a1 + 88,
          &v21);
        if ( (v24 & 1) != 0 )
        {
          v16 = *(__int64 (__fastcall **)(CEdgeUiManager *, struct IEdgeUiInput *))(*(_QWORD *)v20 + 72LL);
          v17 = v16 == CEdgeUiManager::InputObserveStart
              ? CEdgeUiManager::InputObserveStart(v20, (struct IEdgeUiInput *)(a1 + 16))
              : v16(v20, (struct IEdgeUiInput *)(a1 + 16));
          if ( v17 >= 0 )
            CEdgeUiInput::_SetInputObservation((HWND *)a1, 1);
        }
        v18 = (v24 & 2) == 0;
        *(_BYTE *)(a1 + 131) = 1;
        v7 = !v18;
      }
      else if ( (*(int (__fastcall **)(CEdgeUiManager *, __int64))(*(_QWORD *)v20 + 72LL))(v20, a1 + 16) >= 0 )
      {
        v6 = 0;
        CEdgeUiInput::_SetInputObservation((HWND *)a1, 1);
        *(_BYTE *)(a1 + 134) = 1;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  if ( *(_BYTE *)(a1 + 131) && !*(_BYTE *)(a1 + 132) )
  {
    EventTrack.hwndTrack = *(HWND *)(a1 + 120);
    EventTrack.cbSize = 24;
    EventTrack.dwFlags = 2;
    EventTrack.dwHoverTime = 0;
    if ( v7 )
    {
      EventTrack.dwFlags = 3;
      EventTrack.dwHoverTime = 150;
    }
    *(_BYTE *)(a1 + 132) = TrackMouseEvent(&EventTrack);
  }
  return v6;
}
