/*
 * XREFs of ?GetMany@?$IVectorView_impl@PEAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIItemCommand@Storage@Internal@4@PEAI@Z @ 0x180471360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IVectorView_impl<Windows::Internal::Storage::IItemCommand *,1>::GetMany(
        __int64 SecuritySet,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        _DWORD *a5)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVector_impl<Windows::Internal::Storage::IItemCommand *,1>,Windows::Internal::Storage::IItemCommand *>(
           SecuritySet,
           a2,
           a3,
           a4,
           a5);
}
