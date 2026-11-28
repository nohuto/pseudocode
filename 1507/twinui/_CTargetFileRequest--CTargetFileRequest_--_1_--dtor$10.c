/*
 * XREFs of _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$10 @ 0x1803EDEA4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTargetFileRequest::CTargetFileRequest_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::Details::WeakReferenceImpl ***)(a2 + 64), (volatile int *)a2);
}
