/*
 * XREFs of ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x180008AE8
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z @ 0x180045F50 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x18024C634 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 * Callees:
 *     ?MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180008080 (-MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIImmersiveSystemModeNotification@@U?$InterfaceList@UIImmersiveLayoutChanges@@U?$InterfaceList@UIFullScreenPositionerNotification@@U?$InterfaceList@UIRudeWindowManagerEvents@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A760 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$InterfaceL.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CEdgeUiInput::_OnMouseLeave(CEdgeUiInput *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, CEdgeUiManager **); // rdi
  __int64 (__fastcall *v3)(_QWORD, GUID *, CEdgeUiManager **); // rsi
  int v4; // eax
  struct IEdgeUiInput *v5; // rsi
  __int64 (__fastcall *v6)(CEdgeUiManager *, struct IEdgeUiInput *); // rdi
  __int64 v7; // rcx
  int v8; // [rsp+20h] [rbp-30h] BYREF
  int *v9; // [rsp+28h] [rbp-28h]
  int v10; // [rsp+30h] [rbp-20h]
  tagTRACKMOUSEEVENT EventTrack; // [rsp+38h] [rbp-18h] BYREF
  int v12; // [rsp+70h] [rbp+20h] BYREF
  CEdgeUiManager *v13; // [rsp+78h] [rbp+28h] BYREF

  if ( *((_DWORD *)this + 28) == 8 )
  {
    v7 = *((_QWORD *)this + 15);
    v9 = &v12;
    v12 = 1;
    v8 = 17;
    v10 = 4;
    SetWindowCompositionAttribute(v7, &v8);
  }
  if ( *((_QWORD *)this + 11) && !*((_QWORD *)this + 18) )
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 88);
  EventTrack.hwndTrack = (HWND)*((_QWORD *)this + 15);
  *(_WORD *)((char *)this + 131) = 0;
  EventTrack.cbSize = 24;
  EventTrack.dwFlags = -2147483645;
  TrackMouseEvent(&EventTrack);
  v13 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, CEdgeUiManager **))*((_QWORD *)this + 1);
  v3 = **v2;
  if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    v4 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
           v2,
           &GUID_a93e8edb_6280_4f7f_860d_d19e59e5ef8b,
           &v13);
  else
    v4 = v3(*((_QWORD *)this + 1), &GUID_a93e8edb_6280_4f7f_860d_d19e59e5ef8b, &v13);
  if ( v4 >= 0 )
  {
    v5 = (CEdgeUiInput *)((char *)this + 16);
    v6 = *(__int64 (__fastcall **)(CEdgeUiManager *, struct IEdgeUiInput *))(*(_QWORD *)v13 + 112LL);
    if ( v6 == CEdgeUiManager::MouseLeaveOnCornerOrEdge )
      CEdgeUiManager::MouseLeaveOnCornerOrEdge(v13, v5);
    else
      v6(v13, v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
}
