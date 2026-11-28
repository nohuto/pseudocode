/*
 * XREFs of _CAppInstanceView::_OnHostedApplicationReactivated_::_1_::dtor$1 @ 0x1803E0B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::_OnHostedApplicationReactivated_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::Details::WeakReferenceImpl ***)(a2 + 80), (volatile int *)a2);
}
