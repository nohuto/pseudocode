/*
 * XREFs of _CSingleViewShellExperience::_CSingleViewShellExperience_::_1_::dtor$6 @ 0x180164127
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSingleViewShellExperience::_CSingleViewShellExperience_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(
    (Microsoft::WRL::Details::WeakReferenceImpl **)(*(_QWORD *)(a2 + 64) + 96LL),
    (volatile int *)a2);
}
