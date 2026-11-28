/*
 * XREFs of _CAppInstanceView::OnHostedApplicationReady_::_1_::dtor$3 @ 0x1803DD641
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::OnHostedApplicationReady_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::Details::WeakReferenceImpl ***)(a2 + 40), (volatile int *)a2);
}
