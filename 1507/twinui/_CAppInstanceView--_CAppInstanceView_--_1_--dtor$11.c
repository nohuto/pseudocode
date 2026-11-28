/*
 * XREFs of _CAppInstanceView::_CAppInstanceView_::_1_::dtor$11 @ 0x1803D8A2E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::_CAppInstanceView_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(
    (Microsoft::WRL::Details::WeakReferenceImpl **)(*(_QWORD *)(a2 + 96) + 296LL),
    (volatile int *)a2);
}
