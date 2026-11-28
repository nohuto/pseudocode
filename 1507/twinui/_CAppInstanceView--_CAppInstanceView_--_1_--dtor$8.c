/*
 * XREFs of _CAppInstanceView::_CAppInstanceView_::_1_::dtor$8 @ 0x1803D89F5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::_CAppInstanceView_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(
    (Microsoft::WRL::Details::WeakReferenceImpl **)(*(_QWORD *)(a2 + 96) + 272LL),
    (volatile int *)a2);
}
