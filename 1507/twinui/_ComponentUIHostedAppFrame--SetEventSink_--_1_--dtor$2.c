/*
 * XREFs of _ComponentUIHostedAppFrame::SetEventSink_::_1_::dtor$2 @ 0x1803F6D12
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIHostedAppFrame::SetEventSink_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::Details::WeakReferenceImpl ***)(a2 + 96), (volatile int *)a2);
}
