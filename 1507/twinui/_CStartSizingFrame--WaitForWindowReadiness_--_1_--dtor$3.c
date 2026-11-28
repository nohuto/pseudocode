/*
 * XREFs of _CStartSizingFrame::WaitForWindowReadiness_::_1_::dtor$3 @ 0x180264B46
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CStartSizingFrame::WaitForWindowReadiness_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::Details::WeakReferenceImpl **)(a2 + 128), (volatile int *)a2);
}
