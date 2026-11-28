/*
 * XREFs of ??1CComBSTR@ATL@@QEAA@XZ @ 0x1800850B0
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::CTracer_::_1_::dtor$1 @ 0x1800E8E88 (_Microsoft--Diagnostics--CTracer--CTracer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CTracer::CTracer_::_1_::dtor$7 @ 0x1800E8EDC (_Microsoft--Diagnostics--CTracer--CTracer_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CTracer::StartTracingImpl_::_1_::dtor$2 @ 0x1800E8F98 (_Microsoft--Diagnostics--CTracer--StartTracingImpl_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::dtor$1 @ 0x1800E8FE6 (_Microsoft--Diagnostics--CTracer--SaveTraceToFile_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::dtor$2 @ 0x1800E8FF2 (_Microsoft--Diagnostics--CTracer--SaveTraceToFile_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::dtor$3 @ 0x1800E8FFE (_Microsoft--Diagnostics--CTracer--SaveTraceToFile_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CTracer::CancelTracing_::_1_::dtor$2 @ 0x1800E90A6 (_Microsoft--Diagnostics--CTracer--CancelTracing_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComBSTR::~CComBSTR(BSTR *this)
{
  SysFreeString(*this);
}
