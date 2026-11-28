/*
 * XREFs of _CAppInstanceView::CompleteFileUpdate_::_1_::dtor$3 @ 0x1803DA049
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::CompleteFileUpdate_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::Details::WeakReferenceImpl ***)(a2 + 72), (volatile int *)a2);
}
