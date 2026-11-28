/*
 * XREFs of _CCachedFileUpdaterUI::put_Title_::_1_::dtor$1 @ 0x1803F3016
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CCachedFileUpdaterUI::put_Title_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::Details::WeakReferenceImpl ***)(a2 + 32), (volatile int *)a2);
}
