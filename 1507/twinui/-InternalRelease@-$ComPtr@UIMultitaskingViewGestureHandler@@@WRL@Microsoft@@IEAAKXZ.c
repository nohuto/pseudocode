/*
 * XREFs of ?InternalRelease@?$ComPtr@UIMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ED638
 * Callers:
 *     ?_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x1800CC8C4 (-_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ.c)
 *     ?_ShutdownChildServices@CMultitaskingViewServiceProvider@@AEAAXXZ @ 0x180133F58 (-_ShutdownChildServices@CMultitaskingViewServiceProvider@@AEAAXXZ.c)
 *     ??1CMultitaskingViewServiceProvider@@UEAA@XZ @ 0x18037FCE0 (--1CMultitaskingViewServiceProvider@@UEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewGestureHandler@@U?$InterfaceList@UITouchpadGesture@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800ED750 (-Release@-$RuntimeClass@U-$InterfaceList@UIMultitaskingViewGestureHandler@@U-$InterfaceList@UITo.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IMultitaskingViewGestureHandler>::InternalRelease(
        MultitaskingViewGestureHandler **a1)
{
  MultitaskingViewGestureHandler *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(MultitaskingViewGestureHandler *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(MultitaskingViewGestureHandler *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGestureHandler,Microsoft::WRL::Details::InterfaceList<ITouchpadGesture,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGestureHandler,Microsoft::WRL::Details::InterfaceList<ITouchpadGesture,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
