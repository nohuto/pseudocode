/*
 * XREFs of ??0CViewPortEventHandler@CAutoScroll@@QEAA@PEAV1@@Z @ 0x1801322A0
 * Callers:
 *     ?Create@CViewPortEventHandler@CAutoScroll@@SAJPEAV2@PEAPEAV12@@Z @ 0x180132224 (-Create@CViewPortEventHandler@CAutoScroll@@SAJPEAV2@PEAPEAV12@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CAutoScroll::CViewPortEventHandler *__fastcall CAutoScroll::CViewPortEventHandler::CViewPortEventHandler(
        CAutoScroll::CViewPortEventHandler *this,
        struct CAutoScroll *a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi
  CAutoScroll::CViewPortEventHandler *result; // rax

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDirectManipulationViewportEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &CAutoScroll::CViewPortEventHandler::`vftable';
  result = this;
  *((_QWORD *)this + 2) = a2;
  return result;
}
