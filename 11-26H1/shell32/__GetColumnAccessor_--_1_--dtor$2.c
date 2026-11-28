/*
 * XREFs of __GetColumnAccessor_::_1_::dtor$2 @ 0x1805D12C8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _GetColumnAccessor_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(a2 + 208));
}
