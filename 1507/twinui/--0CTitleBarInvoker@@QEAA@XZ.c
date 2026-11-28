/*
 * XREFs of ??0CTitleBarInvoker@@QEAA@XZ @ 0x18024D160
 * Callers:
 *     ??$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEAPEAVCTitleBarInvoker@@AEAW4EDGEUI_COMPONENT@@@Z @ 0x18024D0C4 (--$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEA.c)
 * Callees:
 *     ??0CEdgeInvoker@@QEAA@XZ @ 0x18000A000 (--0CEdgeInvoker@@QEAA@XZ.c)
 */

CTitleBarInvoker *__fastcall CTitleBarInvoker::CTitleBarInvoker(CTitleBarInvoker *this)
{
  CTitleBarInvoker *result; // rax

  CEdgeInvoker::CEdgeInvoker(this);
  *(_QWORD *)this = &CTitleBarInvoker::`vftable'{for `CWRLObjectWithSite'};
  *((_QWORD *)this + 2) = &CTitleBarInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 3) = &CTitleBarInvoker::`vftable'{for `IEdgeUiTouchInvocation'};
  *((_QWORD *)this + 4) = &CTitleBarInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 28) = 100;
  *((_QWORD *)this + 15) = 0LL;
  return result;
}
