/*
 * XREFs of _CLocalMetadataResultsTask::_RowsetToObjectCollection_::_1_::dtor$4 @ 0x1805CC496
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CLocalMetadataResultsTask::_RowsetToObjectCollection_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(a2 + 168));
}
