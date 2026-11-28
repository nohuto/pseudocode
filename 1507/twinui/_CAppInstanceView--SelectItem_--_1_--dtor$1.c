/*
 * XREFs of _CAppInstanceView::SelectItem_::_1_::dtor$1 @ 0x1803DEECE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::SelectItem_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::Details::WeakReferenceImpl ***)(a2 + 48), (volatile int *)a2);
}
