/*
 * XREFs of _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$2 @ 0x1803EDE2E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTargetFileRequest::CTargetFileRequest_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(
    (Microsoft::WRL::Details::WeakReferenceImpl **)(*(_QWORD *)(a2 + 56) + 56LL),
    (volatile int *)a2);
}
