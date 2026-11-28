/*
 * XREFs of ??0CTitleBarInvoker@@QEAA@XZ @ 0x1801D259C
 * Callers:
 *     ??$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCTitleBarInvoker@@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Z @ 0x1800C6EB8 (--$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@De.c)
 * Callees:
 *     ??0CEdgeInvoker@@QEAA@XZ @ 0x1800C4610 (--0CEdgeInvoker@@QEAA@XZ.c)
 */

CTitleBarInvoker *__fastcall CTitleBarInvoker::CTitleBarInvoker(CTitleBarInvoker *this)
{
  CTitleBarInvoker *result; // rax

  CEdgeInvoker::CEdgeInvoker(this);
  *(_QWORD *)this = &CTitleBarInvoker::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation,IRudeWindowManagerEvents>>'};
  *((_QWORD *)this + 3) = &CEdgeInvoker::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation,IRudeWindowManagerEvents>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation,IRudeWindowManagerEvents>>'};
  *((_QWORD *)this + 4) = &CTitleBarInvoker::`vftable'{for `IEdgeUiMouseInvocation'};
  *((_QWORD *)this + 5) = &CTitleBarInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation,IRudeWindowManagerEvents>'};
  *((_QWORD *)this + 6) = &CTitleBarInvoker::`vftable'{for `IEdgeUiSecondaryTouchInvocation'};
  *((_QWORD *)this + 7) = &CEdgeInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRudeWindowManagerEvents>'};
  result = this;
  *((_QWORD *)this + 32) = 0LL;
  *((_DWORD *)this + 66) = 100;
  *((_QWORD *)this + 34) = 0LL;
  return result;
}
