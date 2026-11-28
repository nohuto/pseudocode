/*
 * XREFs of _CAppInstanceView::_CAppInstanceView_::_1_::dtor$10 @ 0x1803D8A1B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::_CAppInstanceView_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(
    (Microsoft::WRL::Details::WeakReferenceImpl **)(*(_QWORD *)(a2 + 96) + 288LL),
    (volatile int *)a2);
}
