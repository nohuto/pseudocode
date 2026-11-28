/*
 * XREFs of _CFileUpdateRequest::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1803F1ADA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFileUpdateRequest::_scalar_deleting_destructor__::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(
    (Microsoft::WRL::Details::WeakReferenceImpl **)(*(_QWORD *)(a2 + 64) + 64LL),
    (volatile int *)a2);
}
