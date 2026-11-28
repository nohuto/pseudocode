/*
 * XREFs of _CAppInstanceView::OnUIShown_::_1_::dtor$1 @ 0x1803DDCCC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::OnUIShown_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::Details::WeakReferenceImpl ***)(a2 + 80), (volatile int *)a2);
}
