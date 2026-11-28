/*
 * XREFs of ??1?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCObjectWithControllerCallback@@UIFloatingBar@@UIOleWindow@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1801B91F0
 * Callers:
 *     _CFloatingBar::CFloatingBar_::_1_::dtor$0 @ 0x180410A9F (_CFloatingBar--CFloatingBar_--_1_--dtor$0.c)
 *     _CFloatingBar::_CFloatingBar_::_1_::dtor$0 @ 0x180411FC7 (_CFloatingBar--_CFloatingBar_--_1_--dtor$0.c)
 *     _DesktopOperation::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x1804961F8 (_DesktopOperation--_scalar_deleting_destructor__--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CObjectWithControllerCallback,IFloatingBar,IOleWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~Implements<Microsoft::WRL::RuntimeClassFlags<2>,CObjectWithControllerCallback,IFloatingBar,IOleWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1,
        volatile int *a2)
{
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)(a1 + 8), a2);
}
