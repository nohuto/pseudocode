/*
 * XREFs of _ComponentUIHostedAppFrame::ComponentUIHostedAppFrame_::_1_::dtor$6 @ 0x1803F59A2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIHostedAppFrame::ComponentUIHostedAppFrame_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(
    (Microsoft::WRL::Details::WeakReferenceImpl **)(*(_QWORD *)(a2 + 64) + 176LL),
    (volatile int *)a2);
}
