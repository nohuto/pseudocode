/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDirectManipulationViewportEventHandler@@UIGestureProvider@@VWrlIDuiBehaviorImpl@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180582F90
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDirectManipulationViewportEventHandler@@UIGestureProvider@@VWrlIDuiBehaviorImpl@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@WBA@EAAPEAXI@Z @ 0x1801613D0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDirectManipulationViewportEventHand.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDirectManipulationViewportEventHandler,IGestureProvider,WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  *(_DWORD *)(a1 + 36) = -1073741823;
  *(_QWORD *)(a1 + 16) = &WrlIDuiBehaviorImpl::`vftable';
  *(_DWORD *)(a1 + 28) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
