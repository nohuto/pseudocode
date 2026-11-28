/*
 * XREFs of ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180008440
 * Callers:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N2@Z @ 0x180008EEC (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N2@Z.c)
 * Callees:
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180008610 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Instance@EdgeTelemetry@@KAPEAV1@XZ @ 0x1800090E8 (-Instance@EdgeTelemetry@@KAPEAV1@XZ.c)
 *     ?EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z @ 0x18000A56C (-EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIEdgeUiInput@@U?$InterfaceList@UIDropTarget@@U?$InterfaceList@UIImmersiveRawInputMouseNotification@@U?$InterfaceList@UIImmersiveRawInputKeyboardNotification@@U?$InterfaceList@UIImmersiveRawInputTouchNotification@@U?$InterfaceList@UIImmersiveRawInputPenNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800454E0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIEdgeUiInput@@U-.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeUiManager::MouseHitCornerOrEdge(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        struct IEdgeUiMouseInvocation **a3)
{
  struct IEdgeUiInput **v3; // r14
  signed int v4; // edi
  unsigned __int64 v6; // rbp
  int v8; // r15d
  struct IEdgeUiInput *v9; // rsi
  int (__fastcall **v10)(struct IEdgeUiInput *, GUID *, CEdgeUiInput **); // rax
  __int64 (__fastcall *v11)(CEdgeUiInput *); // rsi
  __int64 (__fastcall *v12)(CEdgeUiInput *); // rsi
  wil::TraceLoggingProvider *v13; // rax
  EdgeTelemetry *v14; // rcx
  CEdgeUiInput *v16; // [rsp+20h] [rbp-48h] BYREF
  int v18; // [rsp+80h] [rbp+18h]
  CEdgeUiInput *v19; // [rsp+88h] [rbp+20h] BYREF

  *a3 = 0LL;
  v3 = (struct IEdgeUiInput **)((char *)this + 152);
  v4 = -1;
  v6 = 0LL;
  v8 = -2147024809;
  while ( 1 )
  {
    v9 = *v3;
    if ( *v3 && a2 )
    {
      if ( v9 == a2 )
        break;
      v10 = *(int (__fastcall ***)(struct IEdgeUiInput *, GUID *, CEdgeUiInput **))v9;
      v16 = 0LL;
      v19 = 0LL;
      if ( (*v10)(v9, &GUID_00000000_0000_0000_c000_000000000046, &v16) >= 0 )
      {
        v18 = (**(__int64 (__fastcall ***)(struct IEdgeUiInput *, GUID *, CEdgeUiInput **))a2)(
                a2,
                &GUID_00000000_0000_0000_c000_000000000046,
                &v19);
        if ( v18 >= 0 )
        {
          v11 = *(__int64 (__fastcall **)(CEdgeUiInput *))(*(_QWORD *)v19 + 16LL);
          if ( v11 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v19);
          else
            v11(v19);
        }
        v12 = *(__int64 (__fastcall **)(CEdgeUiInput *))(*(_QWORD *)v16 + 16LL);
        if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v16);
        else
          v12(v16);
        if ( v18 >= 0 && v16 == v19 )
          break;
      }
    }
    ++v6;
    ++v3;
    if ( v6 >= 9 )
      goto LABEL_16;
  }
  v4 = v6;
LABEL_16:
  if ( (unsigned int)(v4 - 2) <= 1 || (unsigned int)(v4 - 4) <= 3 )
  {
    *a3 = 0LL;
    v13 = EdgeTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v13) )
    {
      EdgeTelemetry::Instance();
      EdgeTelemetry::EdgeUiInvoked_(v14, v4, 1u);
    }
    v8 = CEdgeUiManager::_AcquireInvokerForComponent(
           (char *)this - 120,
           dword_1806144A8[v4],
           &GUID_ae50431b_f86a_4c3c_b11d_2910d9407613,
           a3);
    if ( v8 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &EdgeUi_Invoke_Mouse_HitSingleEdge, dword_1806144A8[v4]);
  }
  return (unsigned int)v8;
}
