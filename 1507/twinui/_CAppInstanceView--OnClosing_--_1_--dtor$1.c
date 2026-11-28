/*
 * XREFs of _CAppInstanceView::OnClosing_::_1_::dtor$1 @ 0x1803DD338
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::OnClosing_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::Details::WeakReferenceImpl ***)(a2 + 120), (volatile int *)a2);
}
