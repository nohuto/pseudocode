/*
 * XREFs of _CContactPickerUI::_SourceType_::_1_::dtor$1 @ 0x1803F4E46
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CContactPickerUI::_SourceType_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::Details::WeakReferenceImpl ***)(a2 + 96), (volatile int *)a2);
}
