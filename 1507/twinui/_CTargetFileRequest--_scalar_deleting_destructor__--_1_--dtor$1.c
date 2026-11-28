/*
 * XREFs of _CTargetFileRequest::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1803EE37C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTargetFileRequest::_scalar_deleting_destructor__::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(
    (Microsoft::WRL::Details::WeakReferenceImpl **)(*(_QWORD *)(a2 + 64) + 56LL),
    (volatile int *)a2);
}
