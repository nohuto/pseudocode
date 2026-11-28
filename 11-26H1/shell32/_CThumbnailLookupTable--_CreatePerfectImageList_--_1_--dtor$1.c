/*
 * XREFs of _CThumbnailLookupTable::_CreatePerfectImageList_::_1_::dtor$1 @ 0x1805CC460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CThumbnailLookupTable::_CreatePerfectImageList_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(a2 + 80));
}
