/*
 * XREFs of ??1?$ComPtr@VTouchpadGestureInputProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BF5C8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_TouchpadGestureInputProvider_ITouchpadGestureInputProvider_ITouchpadGestureHandler_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801625A8 (_Microsoft--WRL--Details--MakeAndInitialize_TouchpadGestureInputProvider_ITouchpadGestureInputPr.c)
 *     _CWRLImpWndProc_TouchpadGestureInputProvider_::s_WndProcBase_::_1_::dtor$0 @ 0x1801625E2 (_CWRLImpWndProc_TouchpadGestureInputProvider_--s_WndProcBase_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITouchpadGestureInputProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BE8C0 (-Release@-$RuntimeClass@U-$InterfaceList@UITouchpadGestureInputProvider@@VNil@Details@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<TouchpadGestureInputProvider>::~ComPtr<TouchpadGestureInputProvider>(
        TouchpadGestureInputProvider **a1,
        volatile int *a2)
{
  TouchpadGestureInputProvider *v2; // rbx
  __int64 (__fastcall *v3)(TouchpadGestureInputProvider *, volatile int *); // rdi
  __int64 result; // rax

  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(TouchpadGestureInputProvider *, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadGestureInputProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadGestureInputProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return ((__int64 (__fastcall *)(TouchpadGestureInputProvider *))v3)(v2);
  }
  return result;
}
